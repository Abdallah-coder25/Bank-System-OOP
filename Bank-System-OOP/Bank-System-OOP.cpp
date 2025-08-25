#include<iostream>
//#include <fstream>
//#include <vector>
//#include <iomanip>
//#include "clsString.h"
//#include "clsDate.h"
//#include "clsUtil.h"
//#include "clsInputValidate.h"
//#include "clsBankClient.h"
//#include "clsMainScreen.h"
#include "clsLoginScreen.h"
using namespace std;


int main() {

	while (true) {
		if (!clsLoginScreen::ShowLoginScreen())
			break;
	}
	system("pause>0");
	return 0;
}
