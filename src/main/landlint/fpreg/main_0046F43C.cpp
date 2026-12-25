//@flags: fpreg
//! 0x0046F43C sub_main_0046F43C
#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "main/sub_main_003B42A0.h"
extern "C" void sub_main_0046F43C(Unk_main_vtable_005DE8D4 *object,u32 value, u32 value2,u32 value3, u32 value4,int value5)
{
  if (value5 != 0) {
    sub_main_003B42A0(object,7,value);
    sub_main_003B42A0(object,4,value2 % 100);
    sub_main_003B42A0(object,5,value3);
    sub_main_003B42A0(object,6,value4);
    return;
  }
  sub_main_003B42A0(object,3,value);
  sub_main_003B42A0(object,0,value2 % 100);
  sub_main_003B42A0(object,1,value3);
  sub_main_003B42A0(object,2,value4);
  return;
}

