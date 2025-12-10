#!/bin/bash

# ==========================================
# GITHUB PROFESSIONAL COMMIT ASSISTANT
# ==========================================

# Colors for professional output
GREEN='\033[0;32m'
BLUE='\033[0;34m'
YELLOW='\033[1;33m'
RED='\033[0;31m'
NC='\033[0m' # No Color

# 1. Check if inside a Git repository
if [ ! -d .git ]; then
    echo -e "${RED}Error: Not a git repository. Please run this inside your project folder.${NC}"
    exit 1
fi

echo -e "${BLUE}=== GitHub Professional Commit Assistant ===${NC}"

# 2. Check for changes
if [[ -z $(git status --porcelain) ]]; then
    echo -e "${YELLOW}No changes detected to commit.${NC}"
    exit 0
fi

# Show current status
echo -e "\n${YELLOW}Changed files:${NC}"
git status --short

# 3. Stage files
echo -e "\n${BLUE}Step 1: Staging changes...${NC}"
read -p "Do you want to add ALL changes? (y/n): " confirm_add
if [[ "$confirm_add" == "y" || "$confirm_add" == "Y" ]]; then
    git add .
    echo -e "${GREEN}All files staged.${NC}"
else
    echo -e "${YELLOW}Please stage files manually using 'git add <file>' then run this script again.${NC}"
    exit 0
fi

# 4. Select Commit Type (Conventional Commits Standard)
echo -e "\n${BLUE}Step 2: Select the type of change:${NC}"
echo "1) feat     (A new feature)"
echo "2) fix      (A bug fix)"
echo "3) docs     (Documentation only changes)"
echo "4) style    (Formatting, missing semi-colons, etc)"
echo "5) refactor (A code change that neither fixes a bug nor adds a feature)"
echo "6) test     (Adding missing tests or correcting existing tests)"
echo "7) chore    (Build tasks, package manager configs, etc)"

read -p "Enter selection [1-7]: " type_selection

case $type_selection in
    1) TYPE="feat";;
    2) TYPE="fix";;
    3) TYPE="docs";;
    4) TYPE="style";;
    5) TYPE="refactor";;
    6) TYPE="test";;
    7) TYPE="chore";;
    *) echo -e "${RED}Invalid selection.${NC}"; exit 1;;
esac

# 5. Optional Scope
echo -e "\n${BLUE}Step 3: Scope (Optional)${NC}"
echo "Where is this change located? (e.g., login, navbar, database)"
read -p "Enter scope (or press enter to skip): " SCOPE

if [ -n "$SCOPE" ]; then
    SCOPE_TEXT="($SCOPE)"
else
    SCOPE_TEXT=""
fi

# 6. Description
echo -e "\n${BLUE}Step 4: Commit Description${NC}"
read -p "Write a short, imperative summary (e.g., 'add user login endpoint'): " DESCRIPTION

if [ -z "$DESCRIPTION" ]; then
    echo -e "${RED}Error: Description cannot be empty.${NC}"
    exit 1
fi

# Construct the final professional message
COMMIT_MSG="$TYPE$SCOPE_TEXT: $DESCRIPTION"

# 7. Final Confirmation and Execution
echo -e "\n${YELLOW}------------------------------------------------${NC}"
echo -e "Preview: git commit -m \"${GREEN}${COMMIT_MSG}${NC}\""
echo -e "${YELLOW}------------------------------------------------${NC}"

read -p "Proceed with commit? (y/n): " confirm_commit

if [[ "$confirm_commit" == "y" || "$confirm_commit" == "Y" ]]; then
    git commit -m "$COMMIT_MSG"
    
    echo -e "\n${GREEN}✔ Commit successful!${NC}"
    
    # Optional: Push
    read -p "Do you want to PUSH to the remote repository now? (y/n): " confirm_push
    if [[ "$confirm_push" == "y" || "$confirm_push" == "Y" ]]; then
        # Get current branch name
        BRANCH=$(git rev-parse --abbrev-ref HEAD)
        echo -e "${BLUE}Pushing to origin $BRANCH...${NC}"
        git push origin "$BRANCH"
        echo -e "${GREEN}✔ Pushed successfully!${NC}"
    else
        echo -e "${BLUE}Changes committed locally.${NC}"
    fi
else
    echo -e "${RED}Commit aborted.${NC}"
fi