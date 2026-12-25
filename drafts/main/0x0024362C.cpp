//! 0x0024362C sub_main_0024362C
#include "types.h"
#include "Unk_main_vtable_005DAA64.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" int sub_main_001788F4(...);
extern "C" int sub_main_004B0F5C(...);
extern int data_00599324;
extern u8 data_006699FC[];
extern int data_00599324;
extern int data_0066AB78;
//! 0x0024362C sub_main_0024362C
extern "C" undefined4 sub_main_0024362C(Unk_main_vtable_005DAA64 *param_1,int *param_2)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  u16 iVar4;
  
  uVar1 = sub_main_00171F48();
  sub_main_001712AC(&data_0066AB78,4,uVar1);
  iVar2 = sub_main_004B0F5C();
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*param_2 + 0xc))(param_2);
    if (iVar2 == 5 || iVar2 == 6) {
      sub_main_001788F4(&data_00599324,0x894,0xe000000e,0);
      return 0;
    }
    if (iVar2 == 0xd) {
      if ((param_2 == (int *)0x0) || (iVar2 = (**(code **)(*param_2 + 0xc))(param_2), iVar2 != 0xd))
      {
        param_2 = (int *)0x0;
      }
      iVar4 = param_2[0xe];
      iVar2 = sub_main_00171F48();
      if (iVar2 == 0) {
        piVar3 = (int *)&data_00599324;
      }
      else {
        piVar3 = (int *)(data_006699FC + iVar2 * 4);
      }
      if (iVar4 == *piVar3) {
        sub_main_001788F4(&data_00599324,0x89d,0xe000000e,0);
        return 0;
      }
    }
  }
  return 1;
}

