//@flags: O2
//! 0x0017CCB0 sub_main_0017CCB0
#include "types.h"
#include "Unk_main_vtable_005DA7C0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" int sub_main_0017F378(int param_1,int param_2);
extern int data_00612A50;
extern "C" undefined4 sub_main_0017CCB0(Unk_main_vtable_005DA7C0 *param_1,u8 *param_2)
{
  int iVar1;
  int *piVar2;
  int auStack_20 [3];
  
  piVar2 = (int *)**(int **)(data_00612A50 + 0x10);
  while( true ) {
    if (piVar2 == (int *)*(int *)(data_00612A50 + 0x10)) {
      return 0;
    }
    (**(code **)(*(int *)piVar2[2] + 0xc))(auStack_20);
    iVar1 = sub_main_0017F378(auStack_20[1],*(undefined4 *)(param_2 + 4));
    _ZN21Unk_main_Member18627CD1Ev(auStack_20);
    if (iVar1 != 0) break;
    piVar2 = (int *)*piVar2;
  }
  return piVar2[2];
}

