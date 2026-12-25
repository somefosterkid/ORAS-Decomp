//! 0x002487BC sub_main_002487BC
// fuzzy twin of 0x00248B98 sub_main_00248B98 (tools/g6/fuzzytwin.py, similarity 0.940)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" void sub_main_00238F30(...);
extern "C" void sub_main_002478E0(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" bool sub_main_0056CC5C(...);
extern undefined4 data_00248C60;
extern "C" undefined4 sub_main_002487BC(int *param_1,undefined4 param_2)
{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iStack_2c;
  undefined1 auStack_28 [4];
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x14))(param_1,param_1[0xf]);
  uVar1 = data_00248C60;
  if (piVar2 != (int *)0x0) {
    for (;;) { if (piVar2[4] == 0) break; 
      iStack_2c = piVar2[4];
      puVar3 = (undefined4 *)sub_main_002A1348(auStack_28,&iStack_2c, auStack_28);
      *puVar3 = uVar1;
      sub_main_0056CC5C(auStack_28, auStack_28);
      sub_main_002478E0(param_1,param_2, 0, 0);
      sub_main_00238F30(piVar2,0);
      _ZN22Unk_main_Base_002A146CD1Ev(auStack_28);
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
  }
  return 1;
}