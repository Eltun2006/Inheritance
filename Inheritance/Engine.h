#ifndef ENGINE_H
#define ENGINE_H

#include <string>
using namespace std;
 
class Engine {
public:
    int engine_no;     
    string company;   
    double volume;     
 
    Engine(int no = 0, string comp = "Unknown", double vol = 0.0) {
        engine_no = no;
        company = comp;
        volume = vol;
    }
 
    void show() {
        cout << "    Motor No: " << engine_no << endl;
        cout << "    Motor Shirketi: " << company << endl;
        cout << "    Motor Həcmi: " << volume << " litr" << endl;
    }
};

#endif