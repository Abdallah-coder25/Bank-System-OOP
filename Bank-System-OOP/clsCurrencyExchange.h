#pragma once
#include <iostream>
#include <string>
using namespace std;

class clsCurrencyExchange
{
private:
	string _Country;
	string _Code;
	string _Name;
	float _Rate;

public:
	clsCurrencyExchange(string Country, string Code, string Name, float Rate) {
		_Country = Country;
		_Code = Code;
		_Name = Name;
		_Rate = Rate;
	}
	void SetCountry(string country) {
		_Country = country;
	}
	string GetCountry(){
		return _Country;
		}
	_declspec(property(get = GetCountry, put = SetCountry)) string Country;


	void SetCode(string code) {
		_Code = code;
	}
	string GetCode() {
		return _Code;
	}
	_declspec(property(get = GetCode, put = SetCode)) string Code;


	void SetName(string name) {
		_Name = name;
	}
	string GetName() {
		return _Name;
	}
	_declspec(property(get = GetName, put = SetName)) string Name;


	void SetRate(float rate) {
		_Rate = rate;
	}
	float GetRate() {
		return _Rate;
	}
	_declspec(property(get = GetRate, put = SetRate)) float Rate;

};

