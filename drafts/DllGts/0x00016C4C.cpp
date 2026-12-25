//! DllGts:0x00016C4C sub_DllGts_00016C4C
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_000208B4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_0000031C(u8 *);
extern "C" undefined4 sub_DllGts_00016C4C(Unk_DllGts_vtable_000208B4 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(int *)&param_1->m_48);
  if (iVar1 == 0) {
    iVar1 = *(int *)((*(int *)&param_1->m_20) + 0xa8);
    if ((iVar1 != 3) && (iVar1 != 0)) {
      return 2;
    }
    uVar2 = 1;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        if (*(int **)(((u8 *)param_1) + 0x20) != (int *)0x0) {
          (**(code **)(**(int **)(((u8 *)param_1) + 0x20) + 0x18))(*(int **)(((u8 *)param_1) + 0x20));
          (*(undefined4 *)&param_1->m_20) = 0;
        }
        sub_DllGts_0000031C(((u8 *)param_1) + 0x24);
        (*(int *)&param_1->m_48) = (*(int *)&param_1->m_48) + 1;
      }
      return *(undefined4 *)(((u8 *)param_1) + 0x14);
    }
    uVar2 = 2;
  }
  param_1->m_48 = uVar2;
  return 2;
}

