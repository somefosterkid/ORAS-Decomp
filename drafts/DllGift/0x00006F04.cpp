//! DllGift:0x00006F04 sub_DllGift_00006F04
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_00020780.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGift_000001C0(...);
extern "C" undefined4 sub_DllGift_00000620(...);
extern "C" int sub_DllGift_00000648(...);
extern "C" int sub_DllGift_00000650(...);
extern "C" undefined4 sub_DllGift_00000748(...);
extern "C" int sub_DllGift_00000750(...);
extern "C" int sub_DllGift_00000758(...);
extern "C" undefined4 sub_DllGift_00000760(...);
extern "C" int sub_DllGift_00000768(...);
extern "C" int sub_DllGift_00000770(...);
extern "C" void sub_DllGift_000060E0(...);
extern "C" void sub_DllGift_00006F04(Unk_DllGts_vtable_00020780 *param_1,int param_2)
{
  int param_2_c = param_2;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  sub_DllGift_000060E0(param_1,0);
  iVar1 = sub_DllGift_000001C0(0x18,*(undefined4 *)(param_1->m_74 + 4));
  iVar3 = 0;
  if (iVar1 != 0) {
    uVar2 = sub_DllGift_00000748(param_1);
    iVar3 = sub_DllGift_00000750(iVar1,uVar2);
  }
  *(int *)(param_1->unk_7C + 4) = iVar3;
  if (iVar3 != 0) {
    sub_DllGift_00000758
              (iVar3,*(undefined4 *)(param_1->m_74 + 4),*(undefined4 *)(param_1->m_74 + 0x10),1);
    uVar2 = sub_DllGift_00000760(param_1->m_5c);
    sub_DllGift_00000768(*(undefined4 *)(param_1->unk_7C + 4), uVar2);
    sub_DllGift_00000770(*(undefined4 *)(param_1->unk_7C + 4),1);
    sub_DllGift_00000648(*(undefined4 *)(param_1->unk_7C + 4),1);
    if (param_2_c != 0) {
      uVar2 = sub_DllGift_00000620(param_1,0);
      sub_DllGift_00000650(*(undefined4 *)(param_1->unk_7C + 4),uVar2,0xc4, *(undefined4 *)(param_1->unk_7C + 4));
    }
  }
  iVar3 = sub_DllGift_000001C0(0x18,*(undefined4 *)(param_1->m_74 + 4));
  uVar4 = 0;
  if (iVar3 != 0) {
    uVar2 = sub_DllGift_00000748(param_1);
    uVar4 = sub_DllGift_00000750(iVar3,uVar2);
  }
  param_1->m_84 = uVar4;
  if (uVar4 != 0) {
    sub_DllGift_00000758
              (uVar4,*(undefined4 *)(param_1->m_74 + 4),*(undefined4 *)(param_1->m_74 + 0x10),1);
    uVar2 = sub_DllGift_00000760(param_1->m_5c,1);
    sub_DllGift_00000768(param_1->m_84,uVar2,0);
    sub_DllGift_00000770(param_1->m_84,1);
    (*(code *)0x0)(param_1->m_84,0);
    return;
  }
  return;
}

