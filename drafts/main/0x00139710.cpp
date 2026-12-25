//! 0x00139710 sub_main_00139710
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00152510(Unk_main_vtable_005E1930 *);
template <class P> static inline int ihvc_0x80(P p) { return (**(code **)(*p + 0x80))(p); }
template <class P> static inline int ihvc_0x84(P p) { return (**(code **)(*p + 0x84))(p); }
template <class P> static inline int ihvc_0x88(P p) { return (**(code **)(*p + 0x88))(p); }
template <class P> static inline int ihvc_0x8c(P p) { return (**(code **)(*p + 0x8c))(p); }
extern "C" void sub_main_00139710(int *param_1,undefined4 *param_2)
{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  cVar1 = (*(char *)&param_1[0x20]);
  switch (cVar1) {
  case '\x01':
      {
    iVar2 = ihvc_0x80(param_1);
    uVar4 = param_2[1];
    uVar5 = param_2[2];
    uVar6 = param_2[3];
    *(undefined4 *)(iVar2 + 0xb8) = *param_2;
    *(undefined4 *)(iVar2 + 0xbc) = uVar4;
    *(undefined4 *)(iVar2 + 0xc0) = uVar5;
    *(undefined4 *)(iVar2 + 0xc4) = uVar6;
    uVar3 = sub_main_00152510((Unk_main_vtable_005E1930 *)(iVar2 + 0xb8));
    *(uint *)(iVar2 + 200) = uVar3;
    return;
      }
      break;
  case '\x02':
      {
  iVar2 = ihvc_0x84(param_1);
  uVar4 = param_2[1];
  uVar5 = param_2[2];
  uVar6 = param_2[3];
  *(undefined4 *)(iVar2 + 0xbc) = *param_2;
  *(undefined4 *)(iVar2 + 0xc0) = uVar4;
  *(undefined4 *)(iVar2 + 0xc4) = uVar5;
  *(undefined4 *)(iVar2 + 200) = uVar6;
  uVar3 = sub_main_00152510((Unk_main_vtable_005E1930 *)(iVar2 + 0xbc));
  *(uint *)(iVar2 + 0xfc) = uVar3;
  return;
      }
      break;
  case '\x03':
      {
                    /* WARNING: Could not recover jumptable at 0x001391d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ihvc_0x88(param_1);
    return;
      }
      break;
  default:
      {
      if (cVar1 == '\x04') {
        iVar2 = ihvc_0x8c(param_1);
        uVar4 = param_2[1];
        uVar5 = param_2[2];
        uVar6 = param_2[3];
        *(undefined4 *)(iVar2 + 0xbc) = *param_2;
        *(undefined4 *)(iVar2 + 0xc0) = uVar4;
        *(undefined4 *)(iVar2 + 0xc4) = uVar5;
        *(undefined4 *)(iVar2 + 200) = uVar6;
      }
      return;
      }
      break;
  }
}

