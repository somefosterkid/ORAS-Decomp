//@flags: O2
//! 0x002C6F68 sub_main_002C6F68
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005D66D0 * sub_main_0011A198(...);
extern "C" int sub_main_0011A1CC(...);
extern "C" Unk_main_vtable_005D66D0 * sub_main_00125918(...);
extern "C" Unk_main_vtable_005D66D0 * sub_main_002C9DEC(...);
extern "C" u32 sub_main_002C96F0(...);
extern "C" u32 sub_main_002C9AFC(...);
extern "C" Unk_main_vtable_005D66D0 * sub_main_002C9C18(...);
extern "C" Unk_main_vtable_005D66D0 * sub_main_002C9E5C(...);
extern "C" Unk_main_vtable_005D66D0 * sub_main_002CA418(...);
extern "C" Unk_main_vtable_005D66D0 * sub_main_002CA3F0(...);
extern "C" Unk_main_vtable_005D66D0 * sub_main_002CA968(...);
extern "C" int sub_main_002FF220(...);
extern "C" Unk_main_vtable_005D66D0 * sub_main_002C6F68(u8 *param_1,Unk_main_vtable_005D66D0 *param_2,u8 *param_3, Unk_main_vtable_005D66D0 *param_4,int param_5)
{
  int param_5_c = param_5;
  bool bVar1;
  Unk_main_vtable_005D66D0 *pUVar2;
  undefined4 uVar3;
  Unk_main_vtable_005D66D0 *pUVar4;
  int iVar5;
  void **a0;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_1 == 0) {
    pUVar2 = (Unk_main_vtable_005D66D0 *)sub_main_00125918(0x1a);
    return pUVar2;
  }
  if ((param_2 == (Unk_main_vtable_005D66D0 *)0x0) || (param_3 == 0)) {
    pUVar2 = (Unk_main_vtable_005D66D0 *)sub_main_00125918();
    return pUVar2;
  }
  pUVar2 = (Unk_main_vtable_005D66D0 *)(param_1 + 0xc);
  bVar1 = sub_main_002C96F0(pUVar2);
  if ((!bVar1) || (bVar1 = sub_main_002C9AFC(pUVar2), bVar1)) {
    uVar3 = 0x1a;
  }
  else {
    if (param_5_c != 0x80) {
      pUVar4 = param_2;
      sub_main_002CA418(param_2);
      if ((int)pUVar4 < 0) {
        return pUVar4;
      }
      pUVar4 = (Unk_main_vtable_005D66D0 *)sub_main_002CA418(param_3 + 4);
      if ((int)pUVar4 < 0) {
        return pUVar4;
      }
      if ((param_4 != (Unk_main_vtable_005D66D0 *)0x0) &&
         (pUVar4 = (Unk_main_vtable_005D66D0 *)sub_main_002CA3F0(param_4), (int)pUVar4 < 0)) {
        return pUVar4;
      }
      a0 = (void **)0x0;
      bVar1 = param_4 != (Unk_main_vtable_005D66D0 *)0x0;
      if (bVar1) {
        a0 = &param_4->m_4;
      }
      pUVar4 = (Unk_main_vtable_005D66D0 *)sub_main_002C9E5C((byte *)&param_2->m_4);
      if ((int)pUVar4 < 0) {
        return pUVar4;
      }
      pUVar4 = (Unk_main_vtable_005D66D0 *)sub_main_002C9C18(param_3 + 4);
      if ((int)pUVar4 < 0) {
        return pUVar4;
      }
      if ((param_4 != (Unk_main_vtable_005D66D0 *)0x0) &&
         (pUVar4 = (Unk_main_vtable_005D66D0 *)sub_main_002C9DEC((byte *)a0), (int)pUVar4 < 0)) {
        return pUVar4;
      }
      iVar5 = sub_main_0011A1CC(&uStack_28);
      if (-1 < iVar5) {
        iVar5 = sub_main_002FF220(pUVar2);
        pUVar2 = (Unk_main_vtable_005D66D0 *)
                 sub_main_002C9DEC(uStack_28,pUVar2,iVar5 + 1,bVar1,param_5_c);
        return pUVar2;
      }
      pUVar4 = (Unk_main_vtable_005D66D0 *)sub_main_0011A198(&uStack_24);
      if ((int)pUVar4 < 0) {
        return pUVar4;
      }
      iVar5 = sub_main_002FF220(pUVar2);
      pUVar2 = (Unk_main_vtable_005D66D0 *)
               sub_main_002CA968(uStack_24,pUVar2,iVar5 + 1,bVar1,param_5_c);
      return pUVar2;
    }
    uVar3 = 0x1b;
  }
  pUVar2 = (Unk_main_vtable_005D66D0 *)sub_main_00125918(uVar3);
  return pUVar2;
}

