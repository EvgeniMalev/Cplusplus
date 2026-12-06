
#include <iostream>
using namespace std;

int main()
{
    int amplitude = 100;
    int samples = 21;
    int half = (samples - 1) / 2;

    for (int i = 0; i < samples; i++)
    {
        double signal;

        if (i <= half)
            signal = amplitude * (double)i / half;
        else
            signal = amplitude * (double)(samples - 1 - i) / half;

        cout << "Sample: " << i
             << "  Signal: " << signal << endl;
    }

    return 0;
}
