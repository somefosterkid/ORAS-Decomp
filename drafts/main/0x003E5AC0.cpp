//! 0x003E5AC0 sub_main_003E5AC0
#include "types.h"
#include "Unk_main_vtable_005DDC08.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_001235A8jPv(...);
extern "C" int _Z12sub_0014E380v(...);
extern "C" uint sub_main_0010E080(...);
extern "C" uint sub_main_00117514(...);
extern "C" int sub_main_0019BF58(...);
extern "C" int sub_main_0035861C(...);
extern "C" undefined4 sub_main_00358860(...);
extern "C" undefined4 sub_main_0036172C(int param_1,uint param_2);
extern "C" void sub_main_00361EBC(int param_1,undefined4 param_2,undefined4 param_3);
extern int data_003E5878;
extern undefined4 data_00587520;
extern undefined4 data_003E5880;
extern undefined4 data_003E5884;
extern "C" void sub_main_003E5AC0(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_80[27];
  
  sub_00145334(auStack_80,data_003E5878,0x68);
  auStack_80[0] = *(undefined4 *)(param_1 + 0x260);
  auStack_80[1] = *(undefined4 *)(param_1 + 0x264);
  auStack_80[2] = *(undefined4 *)(param_1 + 0x26c);
  _Z12sub_0014E380v();
  auStack_80[3] = sub_main_0010E080();
  _Z12sub_0014E380v();
  auStack_80[4] = sub_main_00117514();
  iVar1 = sub_main_0019BF58(*(undefined4 *)(*(int *)(param_1 + 0x2b8) + 0x48));
  auStack_80[5] = *(undefined4 *)(iVar1 + 0xae4);
  auStack_80[7] = data_003E5880;
  auStack_80[8] = data_00587520;
  auStack_80[9] = data_00587520;
  auStack_80[10] = data_003E5884;
  auStack_80[11] = data_003E5884;
  auStack_80[12] = data_00587520;
  auStack_80[13] = data_00587520;
  auStack_80[14] = data_00587520;
  iVar1 = _Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x94,*(int **)(param_1 + 0x260));
  if (iVar1 != 0) {
    uVar2 = sub_main_00358860(iVar1,auStack_80);
  } else {
    uVar2 = 0;
  }
  *(undefined4 *)(param_1 + 0x254) = uVar2;
  uVar2 = sub_main_0036172C(*(undefined4 *)(param_1 + 0x274),1);
  sub_main_00361EBC(*(undefined4 *)(param_1 + 0x274),uVar2,0x1b);
  sub_main_0035861C(*(undefined4 *)(param_1 + 0x254),0,uVar2);
  sub_main_00361EBC(*(undefined4 *)(param_1 + 0x274),uVar2,0x1c);
  sub_main_0035861C(*(undefined4 *)(param_1 + 0x254),1,uVar2);
  *(undefined1 *)(param_1 + 0x2a5) = 0;
  return;
}

