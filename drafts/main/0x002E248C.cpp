//@flags: fpregO2
//! 0x002E248C sub_main_002E248C
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_00616DE8[];
extern "C" undefined4 sub_main_0011B3C0(undefined1 *, int, int, int, int);
extern "C" void sub_main_0011B7F4(void);
extern "C" int sub_main_00148AE0(int, int, int, int);
extern "C" uint sub_main_00148EA0(...);
extern "C" uint sub_main_00170680(undefined4 *, int, int, int, int);
extern "C" void sub_main_00170794(undefined4 *);
extern "C" undefined4 sub_main_002E248C(undefined4 param_1,int param_2)
{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  int iStack_1c;
  undefined1 uStack_18;
  
  uVar2 = ((undefined4)0x404);
  uVar1 = sub_main_00148EA0(((undefined4)0x404));
  if ((uVar1 & 0x80000000) == 0) {
    uStack_2c = 0;
    uStack_18 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    iStack_1c = 0;
    sub_main_00170680(&uStack_30,param_2 + 0xfffU & 0xfffff000,0xe7000,0,3);
    sub_main_00148AE0(uVar2,param_1,0x920,iStack_1c);
    sub_main_0011B7F4();
    uStack_38 = *data_00616DE8;
    uStack_34 = data_00616DE8[1];
    uVar2 = sub_main_0011B3C0(auStack_3c,param_1,0x920,0,0);
    sub_main_00170794(&uStack_30);
    if (iStack_1c != 0) {
      armintr_svc35();
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

