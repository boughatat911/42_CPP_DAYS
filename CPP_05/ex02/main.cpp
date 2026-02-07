#include <iostream>
using namespace std;

#include <fstream>
#include <string>
int main() {
    // cout << "       _-_\n";
    // cout << "    /~~   ~~\\\n";
    // cout << " /~~         ~~\\\n";
    // cout << "{               }\n";
    // cout << " \\  _-     -_  /\n";
    // cout << "   ~  \\\\ //  ~\n";
    // cout << "_- -   | | _- _\n";
    // cout << "  _ -  | |   -_\n";
    // cout << "      // \\\\\n";

		const char* art =
						"                                                         .\n"
						"                                              .         ;  \n"
						"                 .              .              ;%     ;;   \n"
						"                   ,           ,                :;%  %;   \n"
						"                    :         ;                   :;%;'     .,   \n"
						"           ,.        %;     %;            ;        %;'    ,;\n"
						"             ;       ;%;  %%;        ,     %;    ;%;    ,%'\n"
						"              %;       %;%;      ,  ;       %;  ;%;   ,%;' \n"
						"               ;%;      %;        ;%;        % ;%;  ,%;'\n"
						"                `%;.     ;%;     %;'         `;%%;.%;'\n"
						"                 `:;%.    ;%%. %@;        %; ;@%;%'\n"
						"                    `:%;.  :;bd%;          %;@%;'\n"
						"                      `@%:.  :;%.         ;@@%;'   \n"
						"                        `@%.  `;@%.      ;@@%;         \n"
						"                          `@%%. `@%%    ;@@%;        \n"
						"                            ;@%. :@%%  %@@%;       \n"
						"                              %@bd%%%bd%%:;     \n"
						"                                #@%%%%%:;;\n"
						"                                %@@%%%::;\n"
						"                                %@@@%(o);  . '         \n"
						"                                %@@@o%;:(.,'         \n"
						"                            `.. %@@@o%::;         \n"
						"                               `)@@@o%::;         \n"
						"                                %@@(o)::;        \n"
						"                               .%@@@@%::;         \n"
						"                               ;%@@@@%::;.          \n"
						"                              ;%@@@@%%:;;;. \n"
						"                          ...;%@@@@@%%:;;;;,..  ";
	std::string infile = "test";
	std::string outfile = infile + "._shrubbery";


	// std::ifstream fin(infile);   // read from this file
	std::ofstream fout(outfile); // write to this file
	
	if (!fout.is_open())
	{
		// if (fin.is_open())
		// 	fin.close();

		if (fout.is_open())
			fout.close();

		std::cerr << "Error opening file!" << std::endl;

		return (1);
	}
	// std::string line;
	
	// while (std::getline(fin, line)) 
	// {
	// 	if (!fin.eof())
	// 		line += "\n";
	// 	fout << ft_replace(line, s1, s2);
	// }
	fout.close();
    return 0;
}
