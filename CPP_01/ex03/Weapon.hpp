# ifndef WEAPON_H
# define WEAPON_H

#include <iostream>

class Weapon{
	private:
		std::string type;

	public:
		Weapon(std::string name);
		const std::string& getType() const;
		void setType(std::string type);

};

#endif