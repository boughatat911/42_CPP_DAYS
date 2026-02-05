#ifndef AFORM_HPP
#define AFORM_HPP

#include <iostream>

class AForm
{
	private:

	public:
		AForm();
		AForm(const AForm &other);
		AForm &operator=(const AForm &other);
		~AForm();
};

#endif
