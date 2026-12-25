//@flags: fpregO2
//! DllGift:0x00002444 sub_DllGift_00002444
#include "types.h"
#include "DllGift/Unk_DllGiftVtable_0000AA00.h"
#include "DllGts/Unk_DllGts_vtable_00020780.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllGift_00004E40(Unk_DllGts_vtable_00020780 *);
extern "C" void sub_DllGift_000053E4(Unk_DllGts_vtable_00020780 *, int);
//! DllGift:0x00002444 sub_DllGift_00002444
extern "C" undefined4 sub_DllGift_00002444(Unk_DllGiftVtable_0000AA00 *param_1,int param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  Unk_DllGts_vtable_00020780 *pUVar5;
  int iVar6;
  
  uVar3 = (uint)param_1->m_61;
  if (uVar3 != 7 && uVar3 != 0xb) {
    return 1;
  }
  if (param_2 == 1) {
    if (param_1->m_c8 != 0) {
      return 0;
    }
    param_1->m_c8 = 2;
    return 0;
  }
  if (param_2 == 0x10) {
    iVar6 = *(int *)(param_1->unk_62 + uVar3 * 4 + 2);
    pUVar5 = (Unk_DllGts_vtable_00020780 *)param_1->m_44;
    iVar6 = *(int *)(param_1->unk_62 + uVar3 * 4 + 2);
    iVar4 = *(int *)(pUVar5->unk_B6 + 6);
    iVar1 = iVar4 + -1;
    *(int *)(pUVar5->unk_B6 + 6) = iVar1;
    iVar2 = *(int *)(pUVar5->unk_B6 + 0xe) + -1;
    if (iVar1 > iVar2) {
      iVar1 = 0;
    }
    else if (iVar1 < 0) {
      iVar1 = iVar2;
    }
    iVar2 = *(int *)(pUVar5->unk_B6 + 2) + iVar1 * -4;
    *(int *)(pUVar5->unk_B6 + 6) = iVar1;
    *(int *)(pUVar5->unk_B6 + 10) = iVar2;
    if (iVar2 <= 0) {
      iVar2 = 0;
    }
    *(int *)(pUVar5->unk_B6 + 10) = iVar2;
    if (iVar1 == iVar4) {
      return 0;
    }
  }
  else {
    if (param_2 != 0x11) {
      return 0;
    }
    iVar6 = *(int *)(param_1->unk_62 + uVar3 * 4 + 2);
    pUVar5 = (Unk_DllGts_vtable_00020780 *)param_1->m_44;
    iVar6 = *(int *)(param_1->unk_62 + uVar3 * 4 + 2);
    iVar4 = *(int *)(pUVar5->unk_B6 + 6);
    iVar1 = iVar4 + 1;
    *(int *)(pUVar5->unk_B6 + 6) = iVar1;
    iVar2 = *(int *)(pUVar5->unk_B6 + 0xe) + -1;
    if (iVar1 > iVar2) {
      iVar1 = 0;
    }
    else if (iVar1 < 0) {
      iVar1 = iVar2;
    }
    iVar2 = *(int *)(pUVar5->unk_B6 + 2) + iVar1 * -4;
    *(int *)(pUVar5->unk_B6 + 6) = iVar1;
    *(int *)(pUVar5->unk_B6 + 10) = iVar2;
    if (iVar2 <= 0) {
      iVar2 = 0;
    }
    *(int *)(pUVar5->unk_B6 + 10) = iVar2;
    if (iVar1 == iVar4) {
      return 0;
    }
  }
  sub_DllGift_00004E40(pUVar5);
  sub_DllGift_000053E4(pUVar5,iVar6);
  return 0;
}

