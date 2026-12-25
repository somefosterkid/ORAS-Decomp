//! 0x00109B50 sub_main_00109B50
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010FCD8(...);
extern "C" undefined4 sub_main_0010FD84(...);
extern "C" int sub_main_0010FD94(...);
extern "C" int sub_main_0010FDB4(...);
extern "C" void sub_main_0010FE74(s32, s32, s32);
extern "C" int sub_main_0010FF2C(...);
extern "C" int sub_main_0010FF3C(s32);
extern "C" int sub_main_0010FFBC(...);
extern "C" void sub_main_001100A4(undefined4 param_1,int param_2,int param_3);
extern "C" int sub_main_0011025C(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4);
extern "C" int sub_main_001102AC(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4);
extern "C" int sub_main_001103F4(s32, s32);
extern "C" int sub_main_00110538(...);
extern "C" int sub_main_0011B84C(...);
extern "C" int sub_main_0011B85C(...);
extern "C" void sub_main_00124D34(uint param_1, undefined4 param_2, s32);
extern "C" int sub_main_001260B4(...);
extern "C" undefined4 sub_main_00126190(...);
extern "C" int sub_main_00126244(s32);
extern "C" int sub_main_001265A4(...);
extern u8 data_00109CAC[];
extern int data_00616DD8;
extern "C" int sub_main_00109B50(undefined4 param_1,undefined4 param_2,undefined4 param_3)
{
  undefined4 param_3_c = param_3;
  undefined4 param_2_c = param_2;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  
  iVar1 = data_00616DD8;
  if (!(*(char *)(data_00109CAC + 2) == '\0')) {
      return iVar1;
  }
    *(undefined1 *)(data_00109CAC + 2) = 1;
    sub_main_001103F4(0, 0);
    uStack_20 = 0;
    iVar1 = sub_main_001102AC(&uStack_20,param_2_c,&uStack_18,&uStack_1c);
    if (-1 < iVar1) {
      sub_main_0010FFBC(uStack_20);
      sub_main_0011B84C(uStack_1c & 1);
      sub_main_0011B85C((uStack_1c & 2) >> 1);
      sub_main_0010FF3C(0);
      sub_main_0010FF2C(param_1);
      sub_main_0010FDB4(uStack_18);
      iVar1 = sub_main_0010FD94();
      if (iVar1 == 0) {
        sub_main_00126244(0);
        sub_main_00110538();
        uStack_20 = 0;
        uStack_1c = 0;
        uVar2 = sub_main_0010FD84();
        uVar3 = sub_main_00126190();
        iVar1 = sub_main_0011025C(uVar3,uVar2,&uStack_1c,&uStack_20);
        if (iVar1 < 0) {
          sub_main_00124D34(iVar1,0x109b00, 0);
        }
        sub_main_0010FE74(0, 0, 0);
        sub_main_001100A4(param_3_c,uStack_20,uStack_1c);
        sub_main_001265A4();
        iVar1 = sub_main_001260B4();
        if (iVar1 == 0) {
          sub_main_0010FCD8();
        }
      }
      return 0;
    }
    sub_main_0010FF3C(0);
  return iVar1;
}

