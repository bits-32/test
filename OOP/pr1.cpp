#include <iostream>

using namespace std;


void ispisi(string naziv, int ramGB, bool ssd)
{
    cout << "Racunalo: " << naziv << " i ono ima " << ramGB << " GB rama i ima ssd: " << ssd << endl;

}


int main()
{

    string rac1 = "PC-01";
    int ramGB1 = 16;
    bool ssd1 = true;

    string rac2 = "PC-02";
    int ramGB2 = 32;
    bool ssd2 = false;

    string rac3 = "PC-03";
    int ramGB3 = 8;
    bool ssd3 = true;

    string rac4 = "PC-04";
    int ramGB4 = 64;
    bool ssd4 = false;

    string rac5 = "PC-05";
    int ramGB5 = 32;
    bool ssd5 = true;

    ispisi(rac1, ramGB1, ssd1);
    ispisi(rac2, ramGB2, ssd2);
    ispisi(rac3, ramGB3, ssd3);
    ispisi(rac4, ramGB4, ssd4);
    ispisi(rac5, ramGB5, ssd5);

    return 0;
}
