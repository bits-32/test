#include <iostream>

using namespace std;


class Racunalo {
    
public:
    string oznaka;
    int ramGB = 0;
    bool ssd;

    void ispisi() {
        cout << "Racunalo: " << oznaka << " i ono ima " << ramGB << " GB rama i ima ssd: " << ssd << endl;
    }

};


int main()
{

    Racunalo racunalo1;
    Racunalo racunalo2;
    Racunalo racunalo3;
    Racunalo racunalo4;
    Racunalo racunalo5;
    
    racunalo1.oznaka = "PC-01";
    racunalo2.oznaka = "PC-02";
    racunalo3.oznaka = "PC-03";
    racunalo4.oznaka = "PC-04";
    racunalo5.oznaka = "PC-05";
    
    racunalo1.ramGB = 32;
    racunalo2.ramGB = 4;
    racunalo3.ramGB = 16;
    racunalo4.ramGB = 8;
    racunalo5.ramGB = 64;
    
    racunalo1.ssd = false;
    racunalo2.ssd = true;
    racunalo3.ssd = false;
    racunalo4.ssd = true;
    racunalo5.ssd = true;
    
    racunalo1.ispisi();
    racunalo2.ispisi();
    racunalo3.ispisi();
    racunalo4.ispisi();
    racunalo5.ispisi();
    
    return 0;
}
