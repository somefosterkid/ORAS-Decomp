//! 0x00250E3C sub_main_00250E3C
// fuzzy twin of 0x002510F8 sub_main_002510F8 (tools/g6/fuzzytwin.py, similarity 1.000)
//@flags: O2
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0018490C(...);
extern "C" void sub_main_002A49E4(...);
extern "C" int sub_main_0056DEEC(...);
extern undefined4 data_005D7520[];
extern "C" void sub_main_00250E3C(u8 *param_1,int param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uStack_10;
  int iVar1;
  int *piVar3;
  undefined4 *puVar2;
  
  if (!param_2) {
    u8* a_3 = param_1;
    sub_main_002A49E4(a_3,1);
    uStack_10 = ((u32)((((u32)uStack_10 >> 8) & 0xFFFFFFU)) << 8 | (u32)(u8)(1));
    iVar1 = sub_main_0056DEEC(param_1 + 0x10,&uStack_10);
    iVar1 = *(int *)(iVar1 + 0x14);
    if ((puVar2 = (undefined4 *)sub_main_0018490C(4)) == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *(undefined4 * *)puVar2 = data_005D7520;
    }
    undefined4 * puVar2_t47 = puVar2;
    piVar3 = *(int **)(0x1c + iVar1);
    if (piVar3 != (int *)0x0) {
      int * piVar3_t11 = piVar3;
      (**(code **)(*piVar3_t11 + 4))(piVar3_t11);
    }
    *(undefined4 **)(iVar1 + 0x1c) = puVar2_t47;
    return;
  }
  return;
}