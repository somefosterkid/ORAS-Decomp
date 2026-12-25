//! DllGts:0x0000B804 sub_DllGts_0000B804
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_00020624.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000001F4(int);
extern "C" int sub_DllGts_00000214(...);
extern "C" int sub_DllGts_00000254(int, int, int, int);
extern "C" int sub_DllGts_000003A4(undefined4 *, int, int, int);
extern "C" int sub_DllGts_000009C4(...);
extern "C" undefined4 sub_DllGts_00010E2C(int, int, undefined4 *, int);
extern int data_0000B8D8;
extern "C" undefined4 sub_DllGts_0000B804(Unk_DllGts_vtable_00020624 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = (*(int *)&param_1->m_24);
  if (*(int *)(iVar1 + 0x98) != 0) {
    if (*(int *)(iVar1 + 0x9c) == 3) {
      sub_DllGts_000009C4(*(int *)(iVar1 + 0x98),*(undefined4 *)(*(int *)(iVar1 + 0x90) + 0x38));
      *(undefined4 *)(iVar1 + 0x9c) = 4;
    }
    else {
      *(undefined4 *)(iVar1 + 0xa0) = 2;
    }
  }
  if (param_1->m_54 == '\0') {
    uVar2 = (*(undefined4 *)&param_1->m_24);
    sub_DllGts_00000214(uVar2,1,data_0000B8D8,0x2d);
    uVar2 = sub_DllGts_000001F4(uVar2);
    sub_DllGts_00000254(uVar2,1,0x188,1);
    iVar1 = (*(int *)&param_1->m_24);
    sub_DllGts_000003A4(&uStack_28,iVar1,1,400);
    uStack_1c = uStack_28;
    uStack_18 = uStack_24;
    uStack_14 = uStack_20;
    uVar2 = sub_DllGts_00010E2C(*(undefined4 *)(iVar1 + 0x7c),iVar1,&uStack_1c, 0);
    *(undefined4 *)(iVar1 + 0x180) = uVar2;
  }
  return 7;
}

