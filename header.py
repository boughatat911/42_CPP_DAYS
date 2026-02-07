import os

for filename in os.listdir("."):
    if not filename.endswith(".hpp"):
        continue

    class_name = filename[:-4]  # remove .hpp
    guard = f"{class_name.upper()}_HPP"

    content = f"""#ifndef {guard}
#define {guard}

#include <iostream>

class {class_name}
{{
\tprivate:

\tpublic:
\t\t{class_name}();
\t\t{class_name}(const {class_name} &other);
\t\t{class_name} &operator=(const {class_name} &other);
\t\t~{class_name}();
}};

#endif
"""

    with open(filename, "w") as f:
        f.write(content)

    print(f"Generated {filename}")
