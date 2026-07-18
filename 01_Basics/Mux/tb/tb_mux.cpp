#include "Vmux.h"
#include "verilated.h"
#include "verilated_vcd_c.h"
#include <iostream>

using namespace std;

int main() {

    Vmux top;

    Verilated::traceEverOn(true);

    VerilatedVcdC* tfp = new VerilatedVcdC;
    top.trace(tfp, 99);
    tfp->open("wave/wave.vcd");

    int time = 0;

    for (int sel = 0; sel <= 1; sel++) {
        for (int a = 0; a <= 1; a++) {
            for (int b = 0; b <= 1; b++) {

                top.sel = sel;
                top.a = a;
                top.b = b;

                top.eval();

                tfp->dump(time);

                cout << "Time = " << time
                     << "  sel = " << (int)top.sel
                     << "  a = " << (int)top.a
                     << "  b = " << (int)top.b
                     << "  y = " << (int)top.y
                     << endl;

                time += 10;
            }
        }
    }

    tfp->close();

    return 0;
}