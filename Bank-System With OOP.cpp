#include <iostream>
#include"clsLoginScreen.h"


int main()
{
	while (true)
	{
		clsLoginScreen::ShowLoginScreen();
		if (!clsLoginScreen::ShowLoginScreen())
		{
			break;
		}
	}
	return 0;
}