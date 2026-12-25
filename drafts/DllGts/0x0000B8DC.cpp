//@flags: fpreg
//! DllGts:0x0000B8DC sub_DllGts_0000B8DC
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_00020624.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000009D4(int);
extern "C" int sub_DllGts_000009DC(int);
extern "C" int sub_DllGts_000009E4(int);
extern "C" bool sub_DllGts_0000B8DC(Unk_DllGts_vtable_00020624 *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = (*(int *)&param_1->m_24);
  iVar5 = *(int *)(iVar6 + 0x18c);
  if (iVar5 != 0) {
    uVar3 = 0;
    do {
      iVar4 = iVar5 + uVar3 * 4;
      if (*(int *)(iVar4 + 0x3c) == 0) {
        sub_DllGts_000009D4(*(undefined4 *)(iVar4 + 0x3c));
        sub_DllGts_000009DC(*(undefined4 *)(iVar4 + 0x3c));
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 10);
    *(undefined1 *)(iVar5 + 0x134e) = 1;
    iVar5 = sub_DllGts_000009E4(*(undefined4 *)(iVar6 + 0x188));
    if (iVar5 == 0) {
      return 7;
    }
  }
  iVar5 = (*(int *)&param_1->m_24);
  piVar1 = *(int **)(iVar5 + 0x18c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
    *(undefined4 *)(iVar5 + 0x18c) = 0;
  }
  if ((*(char *)&param_1->m_54) == '\0') {
    uVar2 = 8;
  }
  else {
    *(undefined1 *)((*(int *)&param_1->m_10) + 0x4454) = 0;
    uVar2 = 10;
  }
  return uVar2;
}

