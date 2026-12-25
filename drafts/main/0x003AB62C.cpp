//! 0x003AB62C sub_main_003AB62C
#include "types.h"
#include "Unk_main_vtable_005DFF3C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_003AB62C(Unk_main_vtable_005DFF3C *param_1)
{
  byte bVar1;
  byte *pbVar2;
  int *piVar3;
  int iVar4;
  
  pbVar2 = (byte *)(param_1->m_10);
  bVar1 = *pbVar2;
  if (bVar1 == 0) {
    *pbVar2 = 1;
  }
  if (bVar1 < 2) {
    piVar3 = *(int **)((int)param_1->m_10 + 0xc);
    iVar4 = (**(code **)(*piVar3 + 8))(piVar3,param_1);
    if (iVar4 == 1) {
      *(undefined1 *)param_1->m_10 = 2;
      *(undefined4 *)(*(int *)((int)param_1->m_10 + 0xc) + 4) = 0;
    }
  }
  else if (bVar1 == 2) {
    iVar4 = (**(code **)(**(int **)(pbVar2 + 0xc) + 0xc))(*(int **)(pbVar2 + 0xc),param_1);
    param_1->m_a = 1;
    if (iVar4 == 1) {
      *(undefined1 *)param_1->m_10 = 3;
      *(undefined4 *)(*(int *)((int)param_1->m_10 + 0xc) + 4) = 0;
    }
  }
  else if (bVar1 == 3) {
    param_1->m_a = 0;
    iVar4 = (**(code **)(**(int **)(pbVar2 + 0xc) + 0x14))(*(int **)(pbVar2 + 0xc),param_1);
    if (iVar4 == 1) {
      *(undefined1 *)param_1->m_10 = 4;
      return 1;
    }
  }
  return 0;
}

