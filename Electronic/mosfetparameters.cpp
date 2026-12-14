
#include <iostream>
#include <cmath>
using namespace std;

int main() {

    double VGS, VDS;
    double Vth = 2.0;
    double K = 0.5;
    double RDS = 0.05;

    double ID, P, R;

    cout << "MOSFET CHARACTERISTICS\n";

    cout << "Enter VGS (V): ";
    cin >> VGS;

    cout << "Enter VDS (V): ";
    cin >> VDS;

    if (VGS <= Vth) {

        ID = 0;

        cout << "\nMOSFET is OFF\n";

    }
    else {

        double Voverdrive = VGS - Vth;

        if (VDS < Voverdrive) {

          
            ID = K * (2 * Voverdrive * VDS
                      - VDS * VDS);

            cout << "\nLinear region\n";

        }
        else {

            ID = K * Voverdrive * Voverdrive;

            cout << "\nSaturation region\n";
        }
    }

    P = VDS * ID;

    R = (ID > 0) ? VDS / ID : 0;

    cout << "\n----- RESULTS -----\n";

    cout << "Drain current ID = "
         << ID << " A\n";

    cout << "Power PD = "
         << P << " W\n";

    cout << "Drain resistance = "
         << R << " Ohm\n";

    cout << "RDS(on) = "
         << RDS << " Ohm\n";

    return 0;
}
