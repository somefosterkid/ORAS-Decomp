//@flags: O2
//! 0x00222D70 sub_main_00222D70
#include "types.h"
#include "Unk_main_vtable_005D5DB0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002A3E8C(...);
extern "C" bool sub_main_00222D70(Unk_main_vtable_005D5DB0 *param_1,u8 *param_2,int param_3,int param_4)
{
  int iVar1;
  int *piVar2;
  bool bVar3;
  
  if (param_2 != 0) {
    param_4 = *(int *)(param_2 + 0x10);
  }
  bVar3 = false;
  if (!(param_2 != 0 && param_4 != 0)) {
      return bVar3;
  }
    piVar2 = (int *)(param_2 + 4);
    *(u8 * *)(param_1->m_48 + 0x38) = param_2;
    do {
      bVar3 = (bool)((void)(piVar2), 1);
    } while (!bVar3);
    *piVar2 = *piVar2 + 1;
    iVar1 = sub_main_002A3E8C(param_1,*(int *)(param_2 + 0xc) + *(int *)(param_2 + 0x18),
                              *(undefined4 *)(param_2 + 0x10),param_3,(undefined4 *)param_1->m_48);
    bVar3 = iVar1 != 0;
    param_1->m_50 = 1;
  return bVar3;
}

