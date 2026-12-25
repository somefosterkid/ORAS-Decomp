//@flags: fpreg
//! 0x0046F43C sub_main_0046F43C
#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "main/sub_main_003B42A0.h"
extern "C" void sub_main_0046F43C(Unk_main_vtable_005DE8D4 *param_1,u32 param_2, u32 param_3,u32 param_4, u32 param_5,int param_6)
{
  if (param_6 != 0) {
    sub_main_003B42A0(param_1,7,param_2);
    sub_main_003B42A0(param_1,4,param_3 % 100);
    sub_main_003B42A0(param_1,5,param_4);
    sub_main_003B42A0(param_1,6,param_5);
    return;
  }
  sub_main_003B42A0(param_1,3,param_2);
  sub_main_003B42A0(param_1,0,param_3 % 100);
  sub_main_003B42A0(param_1,1,param_4);
  sub_main_003B42A0(param_1,2,param_5);
  return;
}

