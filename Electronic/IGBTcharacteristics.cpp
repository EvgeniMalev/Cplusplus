
#include <iostream>
#include <fstream>
#include <windows.h>
#include <string>
#include <iomanip>

using namespace std;

int main()
{
    double VCE, VGE, IC, P;

    ofstream file("IGBT_data.txt");

    if (!file.is_open())
    {
        cout << "Error opening file!";
        return 1;
    }

    file << "VCE(V)\tVGE(V)\tIC(A)\tPower(W)\n";

    cout << "IGBT CHARACTERISTIC ANALYZER\n";

    for (int i = 0; i < 10; i++)
    {
        cout << "\nEnter VCE (V): ";
        cin >> VCE;

        cout << "Enter VGE (V): ";
        cin >> VGE;

        cout << "Enter IC (A): ";
        cin >> IC;

        P = VCE * IC;

        file << fixed << setprecision(3)
             << VCE << "\t"
             << VGE << "\t"
             << IC << "\t"
             << P << "\n";

        cout << "Power = " << P << " W\n";
    }

    file.close();

    cout << "\nMeasurements saved to IGBT_data.txt\n";

    return 0;
}
