#include <iostream>
#include <string>


using namespace std;

class nDate {
    public:
        nDate()
        {
            message = "this date doesnt exist";
        }
        nDate(string str) {
            message = str;
        }
        string what()
        {
            return message;
        }
    private:
        string message;
};
