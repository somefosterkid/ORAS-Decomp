//@flags: fpreg
//! DllGts:0x00004D18 sub_DllGts_00004D18
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_000203E8.h"
#include "Unk_StructorLayouts.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_0000018C(...);
extern "C" int sub_DllGts_00000444(...);
extern "C" int sub_DllGts_00000514(...);
extern "C" int sub_DllGts_0000051C(...);
extern "C" int sub_DllGts_0000052C(...);
extern "C" int sub_DllGts_00000534(...);
extern "C" int sub_DllGts_0000053C(...);
extern "C" int sub_DllGts_00000544(...);
extern "C" int sub_DllGts_0000054C(...);
extern "C" void sub_DllGts_0000FC08(...);
extern "C" int * sub_DllGts_0000FE98(...);
extern "C" void sub_DllGts_000103C4(...);
extern "C" undefined1 * sub_DllGts_0001090C(...);
extern "C" undefined4 sub_DllGts_0001A350(...);
extern int data_00004EA8;
extern int data_00004EAC;
extern int data_0001EC04;
extern int data_000200B0;
extern "C" undefined4 sub_DllGts_00004D18(Unk_DllGts_vtable_000203E8 *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint auStack_78 [18];
  undefined4 auStack_30 [7];
  
  iVar1 = sub_DllGts_00000444(*(undefined4 *)((*(int *)&param_1->m_10) + 0x10));
  if (iVar1 != 0) {
    iVar1 = sub_DllGts_00000514(*(undefined4 *)((*(int *)&param_1->m_10) + 0x10));
    iVar2 = sub_DllGts_0000051C(*(undefined4 *)((*(int *)&param_1->m_10) + 0x10));
    sub_DllGts_000103C4((*(undefined4 *)&param_1->m_e4),iVar1,iVar2 + iVar1);
  } else {
    auStack_78[0] = 0;
    auStack_78[1] = 0;
    auStack_78[2] = 0;
    sub_DllGts_0000FE98((*(undefined4 *)&param_1->m_e4),auStack_78);
    sub_DllGts_0000018C(auStack_78[0]);
  }
  iVar1 = *(int *)(data_00004EA8 + (*(int *)&param_1->m_14));
  piVar4 = (int *)(iVar1 + 8);
  uVar6 = *(uint *)((*(int *)&param_1->m_14) + 0x446c);
  iVar1 = (int)((ulonglong)((longlong)data_00004EAC * (longlong)(*(int *)(iVar1 + 0xc) - *piVar4))
               >> 0x20);
  uVar3 = (iVar1 >> 4) - (iVar1 >> 0x1f);
  if (uVar3 <= uVar6) {
    auStack_78[0] = uVar3;
    sub_DllGts_0000052C(9,data_0001EC04,data_0001EC04,uVar6);
  }
  iVar1 = *piVar4 + uVar6 * 0x48;
  auStack_30[0] = data_000200B0;
  auStack_30[2] = *(undefined4 *)(iVar1 + 8);
  auStack_30[3] = *(undefined4 *)(iVar1 + 0xc);
  auStack_30[4] = *(undefined4 *)(iVar1 + 0x40);
  puVar5 = *(undefined4 **)(((u8 *)param_1) + 0xec);
  sub_DllGts_0001090C(puVar5,*puVar5,puVar5[1]);
  sub_DllGts_00000534(auStack_78);
  sub_DllGts_0000053C(auStack_78,auStack_30);
  iVar1 = sub_DllGts_00000544(auStack_78);
  iVar2 = *(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 0x18);
  sub_DllGts_0000FC08(puVar5,iVar2,*(int *)(iVar1 + 0x10) + iVar2);
  sub_DllGts_0000054C(auStack_78);
  sub_DllGts_0001A350(*(Unk_main_vtable_005D7668 **)((*(int *)&param_1->m_14) + 8),
                      *(undefined4 **)(((u8 *)param_1) + 0xe4),*(int **)(((u8 *)param_1) + 0xec));
  param_1->m_e0 = 0;
  return 0x20;
}

