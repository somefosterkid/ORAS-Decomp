//@flags: O1
//! 0x004F8FE0 sub_main_004F8FE0
#include "types.h"
extern "C" void sub_main_00303F80(void *, void *, void *);
extern int data_006172A0[2];
extern int sub_main_00100000;
extern int sub_main_001FBB2C;
//! 0x004F8FE0 sub_main_004F8FE0
extern "C" void sub_main_004F8FE0(void)
{
  *(unsigned long long *)data_006172A0 = 0;
  sub_main_00303F80(data_006172A0, &sub_main_001FBB2C, &sub_main_00100000);
}
