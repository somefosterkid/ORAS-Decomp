//! DllGts:0x0000B504 sub_DllGts_0000B504
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_00020624.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000001F4(int);
extern "C" int sub_DllGts_00000254(int, int, int, int);
extern "C" int sub_DllGts_000003C4(int *);
extern "C" int sub_DllGts_000003D4(int, int, int);
extern "C" int sub_DllGts_000009CC(...);
extern "C" undefined4 sub_DllGts_0000B504(Unk_DllGts_vtable_00020624 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  if (!(param_1->m_4c == '\0')) {
    iVar1 = (*(int *)&param_1->m_10);
    iVar3 = *(int *)(*(int *)(((int)0x445C) + iVar1) + 0xc) -
            *(int *)(*(int *)(((int)0x445C) + iVar1) + 8);
    if (iVar3 + 0x47U < 0x8f) {
      *(undefined4 *)(iVar1 + 0x210) = 0;
      *(undefined4 *)(((int *)"") + (*(int *)&param_1->m_10)) = 0;
      return 8;
    }
    if (!(param_1->m_42 == '\0')) {
      iVar3 = (int)((ulonglong)((longlong)((int)0x38E38E39) * (longlong)iVar3) >> 0x20);
      *(int *)(((int *)"") + iVar1) = ((iVar3 >> 4) - (iVar3 >> 0x1f)) + -1;
    } else {
      *(undefined4 *)(((int *)"") + iVar1) = 0;
    }
    uVar2 = sub_DllGts_000001F4((*(undefined4 *)&param_1->m_24));
    sub_DllGts_00000254(uVar2,1,0x188,0);
    iVar1 = (*(int *)&param_1->m_24);
    piVar4 = *(int **)(iVar1 + 0x180);
    if (piVar4 != (int *)0x0) {
      sub_DllGts_000003C4(piVar4);
      (**(code **)(*piVar4 + 4))(piVar4);
      *(undefined4 *)(iVar1 + 0x180) = 0;
    }
    *(undefined1 *)((*(int *)&param_1->m_24) + 0x654) = 1;
    sub_DllGts_000009CC(*(undefined4 *)((*(int *)&param_1->m_24) + 0x650));
    uVar2 = 10;
  } else {
    if (param_1->m_4 != '\0') {
      *(undefined4 *)(((u8 *)param_1) + 0x18) = 0xb;
      sub_DllGts_000003D4(2,0,8);
      *(undefined4 *)(((u8 *)param_1) + 0x20) = 1;
      return 3;
    }
    uVar2 = 9;
  }
  return uVar2;
}

