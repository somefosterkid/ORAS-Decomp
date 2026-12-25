//! DllGts:0x00012DA4 sub_DllGts_00012DA4
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_00020698.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_0000027C(int, int, int, int);
extern "C" undefined4 sub_DllGts_000002A4(int, int);
extern "C" int sub_DllGts_000003CC(int, int);
extern "C" int sub_DllGts_0000070C(int, int);
extern "C" int sub_DllGts_00000734(int, int, int, int);
extern "C" int sub_DllGts_00000754(int, int, int);
extern "C" void sub_DllGts_0000D130(undefined4 param_1, int param_2, int param_3, s32);
extern int data_0001D160;
//! DllGts:0x00012DA4 sub_DllGts_00012DA4
extern "C" undefined4 sub_DllGts_00012DA4(Unk_DllGts_vtable_00020698 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (*(int *)&param_1->m_24);
  iVar1 = sub_DllGts_00000754(*(undefined4 *)(iVar3 + 0x5c),1,1);
  if (iVar1 == 0) {
    uVar2 = 7;
  }
  else {
    sub_DllGts_0000027C(*(undefined4 *)(iVar3 + 0x5c),1,1,0);
    sub_DllGts_0000D130((*(undefined4 *)&param_1->m_24),0x73,0, 0);
    sub_DllGts_000003CC((*(undefined4 *)&param_1->m_24),1);
    iVar3 = (*(int *)&param_1->m_24);
    iVar1 = data_0001D160;
    sub_DllGts_0000070C(*(undefined4 *)(iVar3 + 200),1);
    iVar1 = data_0001D160;
    iVar4 = *(int *)(iVar3 + 0xbc);
    sub_DllGts_0000070C(*(undefined4 *)(iVar3 + 200),1);
    uVar2 = sub_DllGts_000002A4(iVar3,1);
    sub_DllGts_00000734(*(undefined4 *)(iVar3 + 200),uVar2,*(undefined4 *)(iVar1 + iVar4 * 4), *(undefined4 *)(iVar3 + 200));
    uVar2 = param_1->m_1c;
  }
  return uVar2;
}

