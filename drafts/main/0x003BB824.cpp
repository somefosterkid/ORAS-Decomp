//! 0x003BB824 sub_main_003BB824
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005DAEA0.h"
#include "Unk_main_vtable_005DEBD8.h"
extern int data_0062B52C;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005D79E8 * sub_main_0016037C(Unk_main_vtable_005DEBD8 *);
extern "C" uint sub_main_00190004(uint param_1);
extern "C" Unk_main_vtable_005DAEA0 * sub_main_004A97F4(int *param_1);
extern "C" uint sub_main_003BB824(Unk_main_vtable_005DAEA0 *param_1,uint param_2)
{
  Unk_main_vtable_005DEBD8 *pUVar1;
  Unk_main_vtable_005DAEA0 *pUVar2;
  Unk_main_vtable_005D79E8 *pUVar3;
  undefined4 *puVar4;
  bool bVar5;
  
  pUVar1 = (Unk_main_vtable_005DEBD8 *)param_1->m_74;
  param_1->m_80 = param_2;
  if (pUVar1 != (Unk_main_vtable_005DEBD8 *)0x0 &&
      pUVar1 != (Unk_main_vtable_005DEBD8 *)(0x4)) {
    pUVar2 = (Unk_main_vtable_005DAEA0 *)sub_main_004A97F4((int *)(data_0062B52C + 0x24));
    if (pUVar2 == param_1) {
      pUVar1 = (Unk_main_vtable_005DEBD8 *)0xffff8000;
      sub_main_00190004(param_2);
      armintr_svc12();
      bVar5 = true;
    }
    else {
      puVar4 = (undefined4 *)(param_1->m_78);
      sub_main_00190004(param_2);
      pUVar1 = (Unk_main_vtable_005DEBD8 *)*puVar4;
      armintr_svc12();
      bVar5 = (int)pUVar1 < 0;
    }
    if (bVar5) {
      pUVar3 = sub_main_0016037C(pUVar1);
      return (uint)pUVar3;
    }
  }
  return (uint)pUVar1;
}

