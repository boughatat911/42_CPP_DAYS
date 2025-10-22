# ifndef WEAPON_H
# define WEAPON_H

#include <iostream>

class Weapon{
	private:
		std::string type;



	public:
		const std::string& gettype();
		void setType(std::string type);

};

#endif