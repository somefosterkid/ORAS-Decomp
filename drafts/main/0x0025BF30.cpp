//! 0x0025BF30 sub_main_0025BF30
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178FC0(Unk_main_vtable_005D66D0 *, int);
extern "C" void sub_main_002069D8(...);
extern "C" int sub_main_004AAEB8(...);
extern "C" int sub_main_004AAF10(...);
extern "C" void sub_main_0056E658(...);
extern undefined4 data_0025BE44;
extern "C" void sub_main_0025BF30(Unk_main_vtable_005D66D0 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_28 [4];
  int *puStack_1c;
  
  sub_main_0056E658(&param_1->m_120,&param_1->m_2f0);
  uVar1 = data_0025BE44;
  puVar4 = *(undefined4 **)param_1->m_130;
  if (puVar4 != param_1->m_130) {
    do {
      iVar2 = sub_main_004AAEB8(puVar4 + 2);
      iVar3 = sub_main_004AAEB8(&param_1->m_2f0);
      if (iVar2 == iVar3) {
        iVar2 = sub_main_004AAF10(puVar4 + 2);
        iVar3 = sub_main_004AAF10(&param_1->m_2f0);
        if (iVar2 != iVar3) {
          sub_main_002069D8(&param_1->m_2f0,puVar4 + 2);
          param_1->m_2d0 = 5;
          uStack_28[1] = *((u32 *)0xE1540000U);
          uStack_28[2] = ((u32 *)0xE1540000U)[1];
          puStack_1c = ((int *)"(");
          uStack_28[0] = uVar1;
          sub_main_00178FC0(param_1,(int)uStack_28);
          return;
        }
      }
      puVar4 = (undefined4 *)*puVar4;
    } while (puVar4 != param_1->m_130);
  }
  uStack_28[1] = *((u32 *)0xE2840008U);
  uStack_28[2] = ((u32 *)0xE2840008U)[1];
  puStack_1c = ((int *)"(");
  uStack_28[0] = uVar1;
  sub_main_00178FC0(param_1,(int)uStack_28);
  return;
}

