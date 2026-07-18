#include "Vadder.h"
#include "verilated.h"
#include "verilated_vcd_c.h"
#include <iostream>

using namespace std;

int main() {

    Vadder top;

    // Enable waveform tracing
    Verilated::traceEverOn(true);

    VerilatedVcdC* tfp = new VerilatedVcdC;
    top.trace(tfp, 99);
    tfp->open("wave/wave.vcd");

    int time = 0;

    // Apply test vectors
    for (int a = 0, b = 7; a <= 7; a++, b--) {

        top.a = a;
        top.b = b;

        top.eval();

        tfp->dump(time);

        cout << "Time = " << time
             << "\tA = " << (int)top.a
             << "\tB = " << (int)top.b
             << "\tSUM = " << (int)top.sum
             << endl;

        time += 10;
    }

    tfp->close();

    return 0;
}