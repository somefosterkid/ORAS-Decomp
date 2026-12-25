//! 0x00492148 sub_main_00492148
#include "types.h"
#include "Unk_main_vtable_005DD974.h"
#include "Unk_main_vtable_005DECDC.h"
#include "Unk_Rec52_0014C804.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_001235A8jPv(...);
extern "C" undefined4 sub_main_00137D54(...);
extern "C" void sub_main_0014C804(...);
extern "C" undefined4 sub_main_0016B5D0(...);
extern "C" undefined4 sub_main_0016B620(...);
extern "C" int * sub_main_004C8860(Unk_main_vtable_005DECDC *);
extern "C" Unk_main_vtable_005DECDC * sub_main_004C886C(...);
extern "C" int sub_main_004C896C(...);

// the real record handed to sub_main_0014C804 is 0x4c bytes (frame of the game function)
struct Unk_Rec76_00492148 {
  u8 m_0[4];
  u32 m_4;
  u32 m_8;
  u32 m_C;
  u32 m_10;
  union { u32 u; f32 f; } m_14;
  u32 m_18;
  u32 m_1C;
  u32 m_20;
  u32 m_24;
  u32 m_28;
  u32 m_2C;
  u32 m_30;
  u32 m_34;
  u32 m_38;
  f32 m_3C;
  f32 m_40;
  u32 m_44;
  u32 m_48;
};

extern "C" __softfp undefined4 sub_main_00492148(Unk_main_vtable_005DECDC *param_1, undefined4 param_2, Unk_main_vtable_005DD974 *param_3, Unk_main_vtable_005DD974 *param_4, f32 param_5)
{
  Unk_main_vtable_005DECDC *param_1_c = param_1;
  int *piVar1;
  Unk_main_vtable_005DECDC *pUVar2;
  int iVar3;
  undefined4 uVar4;
  Unk_Rec76_00492148 rec;

  rec.m_0[0] = 2;
  rec.m_C = 0x8058;
  rec.m_10 = 0;
  rec.m_14.u = 0x20000;
  rec.m_18 = 0;
  rec.m_1C = 0;
  rec.m_20 = 0;
  rec.m_24 = 0;
  rec.m_28 = 1;
  rec.m_2C = 0x2000000;
  rec.m_30 = 0;
  rec.m_34 = 0;
  rec.m_38 = 1;
  rec.m_4 = 0x200;
  rec.m_8 = 0x100;
  rec.m_3C = 0.0f;
  rec.m_40 = 1.0f;
  rec.m_48 = 0;
  rec.m_44 = 4;
  piVar1 = sub_main_004C8860(param_1_c);
  pUVar2 = (Unk_main_vtable_005DECDC *)sub_main_004C886C(param_1_c, param_2);
  iVar3 = sub_main_004C896C(piVar1, pUVar2);
  rec.m_4 = sub_main_0016B5D0();
  rec.m_8 = sub_main_0016B620(iVar3);
  rec.m_44 = param_2;
  rec.m_14.f = param_5;
  iVar3 = _Z12sub_001235A8jPv(0x40, param_3->m_4);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = sub_main_00137D54();
  }
  sub_main_0014C804(uVar4, param_3, param_4, &rec);
  return uVar4;
}
