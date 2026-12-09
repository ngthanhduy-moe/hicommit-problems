#include <stdio.h>

int main() {
float Kwh,dongia1,dongia2,dongia3,dongia4,dongia5,dongia6,tongtien;
  printf("nhap so Kwh: ");
  scant("%f",&Kwh);

  dongia1 = 1678;
  dongia2 = 1734;
  dongia3 = 2014;
  dongia4 = 2536;
  dongia5 = 2834;
  dongia6 = 2927;

  if(Kwh <= 50){
    tongtien = Kwh * dongia1;
  }else{
    tongtien = 50*dongia1+(Kwh - 50)*dongia2;
  }
  printf("tongtien la: %fdong",tongtien);
  
  return 0;
}