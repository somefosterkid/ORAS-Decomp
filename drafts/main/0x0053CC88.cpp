//! 0x0053CC88 sub_main_0053CC88
// fuzzy twin of 0x0053E6F4 sub_main_0053E6F4 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171FCC(int, int);
extern "C" undefined4 sub_main_00173464(undefined4 *, undefined4 *);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(void);
extern "C" void sub_main_0053BFE8(...);
extern u32 data_00597694[];
extern u8 data_005D66D0[];
extern "C" void sub_main_0053CC88(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_28[5];
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *puStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68));
  if (iVar1 == 0) {
    uStack_c = ((undefined4)0x80010004);
    uVar2 = sub_main_00173464(&uStack_18,&uStack_c);
    sub_main_0053BFE8(param_1,uVar2);
    return;
  }
  if (*(char *)(param_1 + 0x90) != '\x02') {
    uStack_18 = *(undefined4 *)(param_1 + 0xb8);
    uStack_14 = *(undefined4 *)(param_1 + 0xbc);
    uStack_10 = *(undefined4 *)(param_1 + 0xc0);
    sub_main_0053BFE8(param_1,&uStack_18);
    return;
  }
  uStack_24 = *data_00597694;
  uStack_20 = data_00597694[1];
  puStack_1c = ((int *)"");
  uStack_28[0] = ((undefined4)data_005D66D0);
  sub_main_00178FC0(param_1,&uStack_28[0]);
  return;
}