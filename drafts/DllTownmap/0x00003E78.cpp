//@flags: fpreg
//! DllTownmap:0x00003E78 sub_DllTownmap_00003E78
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F284.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllTownmap_00000278(...);
extern "C" undefined4 sub_DllTownmap_00000418(...);
extern "C" undefined4 sub_DllTownmap_00000420(...);
extern "C" int sub_DllTownmap_00000498(...);
extern "C" undefined4 sub_DllTownmap_00000500(...);
extern "C" int sub_DllTownmap_00000570(...);
extern "C" int sub_DllTownmap_00000578(...);
extern "C" undefined4 sub_DllTownmap_00000580(...);
extern "C" int sub_DllTownmap_00000588(...);
extern "C" void sub_DllTownmap_00000590(...);
extern "C" int sub_DllTownmap_00000598(...);
extern "C" int sub_DllTownmap_000005A0(...);
extern "C" undefined4 sub_DllTownmap_00003E78(Unk_DllTownmap_vtable_0000F284 *param_1)
{
  undefined4 uVar1;
  int iVar4;
  
  if (param_1->m_8e != 0) {
    if (param_1->m_8e != 1) {
      return 1;
    }
  }
  else {
    uVar1 = sub_DllTownmap_00000500(*(undefined4 *)(((u8 *)param_1) + 0x5c));
    sub_DllTownmap_00000570(uVar1,0,param_1->m_94);
    sub_DllTownmap_00000498(*(undefined4 *)(((u8 *)param_1) + 0x5c),0,0xd0,5);
    sub_DllTownmap_00000278(*(undefined4 *)(((u8 *)param_1) + 0x5c),0,0xcd,1);
    iVar4 = sub_DllTownmap_00000578(0xc,*(undefined4 *)(*(int *)(((u8 *)param_1) + 0x78) + 4),1);
    *(int *)(((u8 *)param_1) + 0x88) = iVar4 != 0 ? sub_DllTownmap_00000588
                        (iVar4,*(undefined4 *)(*(int *)(((u8 *)param_1) + 0x78) + 4),
                         *(undefined4 *)(*(int *)(((u8 *)param_1) + 0x78) + 8),
                         param_1->m_84,
                         sub_DllTownmap_00000420(((u8 *)param_1)),
                         sub_DllTownmap_00000418(((u8 *)param_1)),
                         sub_DllTownmap_00000580(((u8 *)param_1),1),
                         0,1,0xa0,0xfffffff6,0,0,0
                        ) : 0;
    sub_DllTownmap_00000590(*(int *)(((u8 *)param_1) + 0x88));
    param_1->m_8e = param_1->m_8e + 1;
  }
  iVar4 = sub_DllTownmap_00000598(*(undefined4 *)(((u8 *)param_1) + 0x88));
  switch (iVar4) {
  case 0:
      {
  if (*(int *)(((u8 *)param_1) + 0x88) != 0) {
    sub_DllTownmap_000005A0(*(u32 *)((u8 *)((u8 *)param_1) + 0x88));
    _ZdlPv();
    *(undefined4 *)(((u8 *)param_1) + 0x88) = 0;
  }
  sub_DllTownmap_00000278(*(undefined4 *)(((u8 *)param_1) + 0x5c),0,0xcd, 0);
  param_1->m_8e = 0;
  (**(code **)**(undefined4 **)(((u8 *)param_1) + 0x80))(*(undefined4 **)(((u8 *)param_1) + 0x80),0);
  return 0;
      }
      break;
  case 1:
      {
    if (*(int *)(((u8 *)param_1) + 0x88) != 0) {
      sub_DllTownmap_000005A0(*(u32 *)((u8 *)((u8 *)param_1) + 0x88));
      _ZdlPv();
      *(undefined4 *)(((u8 *)param_1) + 0x88) = 0;
    }
    sub_DllTownmap_00000278(*(undefined4 *)(((u8 *)param_1) + 0x5c),0,0xcd, 0);
    param_1->m_8e = 0;
    (**(code **)**(undefined4 **)(((u8 *)param_1) + 0x80))(*(undefined4 **)(((u8 *)param_1) + 0x80),1);
    return 0;
      }
      break;
  default:
      {
      return 1;
      }
      break;
  }
}
