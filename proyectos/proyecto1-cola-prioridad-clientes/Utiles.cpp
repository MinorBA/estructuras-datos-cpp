#include<sstream>
using namespace std;

int convertirInt(string s) {
	stringstream r(s);
	int v;
	r >> v;
	return v;
}

bool convertirBoleano(string s)
{
    stringstream  r(s);
    bool v;
    r >> v;
    if(s == "Yes"){
        v = true;
    }else if(s == "No"){
        v= false;
    }
    return v;
}