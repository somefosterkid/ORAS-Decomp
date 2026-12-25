//! 0x0025B738 sub_main_0025B738
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00147120(...);
extern "C" void sub_main_00163BAC(...);
extern "C" void sub_main_00178FC0(...);
extern "C" void sub_main_0023C6A8(...);
extern "C" undefined4 sub_main_002A3E8C(...);
extern "C" uint sub_main_004AAEB8(...);
extern int data_0025B610;
//! 0x0025B738 sub_main_0025B738
extern "C" void sub_main_0025B738(Unk_main_vtable_005D66D0 *param_1)
{
  uint uVar1;
  uint uStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int *puStack_c;
  
  param_1->m_310 = param_1->m_2d0;
  uVar1 = sub_main_004AAEB8(&param_1->m_158);
  param_1->m_31c = uVar1;
  sub_main_0023C6A8(&param_1->m_310);
  sub_main_002A3E8C(param_1->m_1ac,&param_1->m_310,0x10,&param_1->m_2f0,param_1->m_118);
  *(undefined1 *)((int)param_1->m_118 + 0x34) = 0;
  {
    uint uStack_20;
    sub_main_00163BAC(&uStack_20);
    param_1->m_2e8 = uStack_20;
    param_1->m_2ec = uStack_1c;
    u32* p_2cc85 = &param_1->m_2cc;
    u32 * p_2cc85_t86 = p_2cc85;
    uVar1 = (*p_2cc85_t86) + ((*p_2cc85_t86) >> 2);
    if (uVar1 < 0x271) {
      uVar1 = ((uint)0xE3A05000);
    }
    sub_main_00147120(&uStack_20,uVar1);
    param_1->m_2e0 = uStack_20;
  }
  param_1->m_2e4 = uStack_1c;
  {
    undefined4 uStack_18[5];
    uStack_18[0] = ((undefined4)0xEBFC1737);
    uStack_14 = *((u32 *)0xE320F000U);
    uStack_10 = ((u32 *)0xE320F000U)[1];
    puStack_c = &data_0025B610;
    sub_main_00178FC0(param_1,(int)&uStack_18[0], 0, 0);
  }
  return;
}

