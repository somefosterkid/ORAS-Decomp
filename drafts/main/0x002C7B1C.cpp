//! 0x002C7B1C sub_main_002C7B1C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0011A198(...);
extern "C" int sub_main_0011A1CC(...);
extern "C" undefined4 sub_main_00125918(...);
extern "C" bool sub_main_002C96F0(...);
extern "C" uint sub_main_002C9E5C(...);
extern "C" void sub_main_002CA418(...);
extern "C" uint sub_main_002CABE8(...);
extern "C" void sub_main_002C7B1C(u8 *param_1,Unk_main_vtable_005D66D0 *param_2,undefined4 param_3)
{
  undefined4 param_3_c = param_3;
  bool bVar1;
  undefined4 uVar2;
  Unk_main_vtable_005D66D0 *pUVar3;
  Unk_main_vtable_005D66D0 *pUVar4;
  uint uVar5;
  int iVar6;
  undefined4 uStack_20;
  undefined4 auStack_1c [3];
  
  if (param_1 == 0) {
    sub_main_00125918(0x1a);
    return;
  }
  if (param_2 == (Unk_main_vtable_005D66D0 *)0x0) {
    uVar2 = 1;
  }
  else {
    pUVar3 = (Unk_main_vtable_005D66D0 *)(param_1 + 0xc);
    bVar1 = sub_main_002C96F0(pUVar3);
    if (bVar1) {
      pUVar4 = param_2;
      sub_main_002CA418(param_2);
      if ((-1 < (int)pUVar4) && (uVar5 = sub_main_002C9E5C((byte *)&param_2->m_4), -1 < (int)uVar5))
      {
        iVar6 = sub_main_0011A1CC(&uStack_20);
        if (iVar6 < 0) {
          iVar6 = sub_main_0011A198(auStack_1c);
          if (-1 < iVar6) {
            iVar6 = sub_main_0011A198(pUVar3);
            sub_main_002CABE8(auStack_1c[0],pUVar3,iVar6 + 1,param_3_c);
            return;
          }
        }
        else {
          iVar6 = sub_main_0011A198(pUVar3);
          sub_main_0011A198(uStack_20,pUVar3,iVar6 + 1,param_3_c);
        }
      }
      return;
    }
    uVar2 = 0x1a;
  }
  sub_main_00125918(uVar2);
  return;
}

