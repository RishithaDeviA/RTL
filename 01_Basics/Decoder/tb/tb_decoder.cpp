#include"Vdecoder.h"
#include"verilated.h"
#include"verilated_vcd_c.h"
#include<iostream>

using namespace std;

int main()
{
  Vdecoder top;

  Verilated::traceEverOn(time);

  VerilatedVcdC *wave = new VerilatedVcdC;
  top.trace(wave,99);
  wave->open("wave/wave.vcd");

  int time=0;

  for(int i=0; i<4 ;i++){

  top.a=i;
  top.eval();

  wave->dump(time);

  cout << "A =" << (int)top.a
       << "Y =" << (int)top.y
       << endl;
   
  time+=10;
}

wave->close();
return 0;

}