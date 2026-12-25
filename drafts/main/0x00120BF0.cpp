//! 0x00120BF0 sub_main_00120BF0
#include "types.h"
#include "Unk_VfObj7.h"
#include "Unk_main_vtable_005E068C.h"
#include "Unk_main_vtable_005E069C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005E0554[];
extern "C" undefined4 * _Z12sub_001235A8jPv(...);
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" int _ZnajP17Unk_DllField_Heap(...);
extern "C" ulonglong sub_main_0012D95C(...);
extern "C" byte * sub_main_0013EFA4(...);
extern "C" void sub_main_00160294(...);
extern "C" void sub_main_00120BF0(Unk_main_vtable_005E068C *param_1,Unk_VfObj7 *param_2)
{
  undefined4 *puVar1;
  undefined4 uVar3;
  Unk_main_vtable_005E069C *pUVar5;
  s8 uVar6;
  undefined4 uStack_30[4];
  
  puVar1 = (undefined4 *)_Z12sub_001235A8jPv(0x18);
  uVar3 = ((undefined4)data_005E0554);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    byte *pbVar2;
    uVar6 = param_1->field_C;
    puVar1[1] = param_1->m_4;
    *puVar1 = uVar3;
    puVar1[2] = uVar6;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0xffffffff;
    const int &k60 = 0x60;
    sub_main_00160294(uVar6 + 0x10);
    pbVar2 = sub_main_0013EFA4((byte *)(uVar6 + 0x1c));
    uVar3 = k60;
    _ZN2nn3nex14RecursiveMutex6UnlockEv(uVar6 + 0x10);
    _ZnajP17Unk_DllField_Heap((void *)0x60,param_2);
    uVar6 = 0;
    puVar1[3] = uVar3;
    do {
      undefined1 *puVar4;
      puVar4 = (undefined1 *)(puVar1[3] + uVar6 * 0x10);
      uVar6 = uVar6 + 1;
      *puVar4 = 0;
      *(byte **)(puVar4 + 8) = pbVar2;
      *(undefined4 *)(puVar4 + 4) = 0;
      *(byte **)(puVar4 + 0xc) = pbVar2;
  } while (uVar6 < 6);
  }
  param_1->m_14 = (uint)puVar1;
  uStack_30[0] = 0;
  uStack_30[1] = 1;
  uStack_30[2] = 2;
  uStack_30[3] = 3;
  pUVar5 = (Unk_main_vtable_005E069C *)_Z12sub_001235A8jPv(0x14,param_2);
  uVar6 = 0;
  if (pUVar5 != (Unk_main_vtable_005E069C *)0x0) {
    ulonglong uVar7;
    uVar7 = sub_main_0012D95C(pUVar5,param_2,param_1->m_4,param_1->m_8,(int)uStack_30);
    uVar6 = (uint)uVar7;
  }
  param_1->m_10 = uVar6;
  return;
}

