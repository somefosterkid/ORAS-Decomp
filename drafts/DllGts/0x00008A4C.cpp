//! DllGts:0x00008A4C sub_DllGts_00008A4C
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_000204C8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_0000027C(int, int, int, int);
extern "C" undefined4 sub_DllGts_000002A4(int, int);
extern "C" int sub_DllGts_000003CC(int, int);
extern "C" int sub_DllGts_0000070C(int, int);
extern "C" int sub_DllGts_00000734(int, int, int);
extern "C" int sub_DllGts_00000754(int, int, int);
extern "C" void sub_DllGts_0000F178(undefined4 param_1, int param_2, int param_3, s32);
extern int data_00008AF8;
extern u8 data_0001D258[];
extern "C" undefined4 sub_DllGts_00008A4C(Unk_DllGts_vtable_000204C8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = (*(int *)&param_1->m_20);
  iVar1 = sub_DllGts_00000754(*(undefined4 *)(iVar3 + 0x5c),1,1);
  if (iVar1 == 0) {
    uVar2 = 8;
  }
  else {
    sub_DllGts_0000027C(*(undefined4 *)(iVar3 + 0x5c),1,1,0);
    sub_DllGts_0000F178((*(undefined4 *)&param_1->m_20),data_00008AF8,0, 0);
    sub_DllGts_000003CC((*(undefined4 *)&param_1->m_20),1);
    iVar1 = (*(int *)&param_1->m_20);
    sub_DllGts_0000070C(*(undefined4 *)(iVar1 + 0x164),1);
    iVar3 = *(int *)(iVar1 + 0x15c);
    sub_DllGts_0000070C(*(undefined4 *)(iVar1 + 0x164),1);
    uVar2 = sub_DllGts_000002A4(iVar1,1);
    sub_DllGts_00000734(*(undefined4 *)(iVar1 + 0x164), uVar2, *(undefined4 *)(data_0001D258 + iVar3 * 4));
    uVar2 = param_1->m_18;
  }
  return uVar2;
}

