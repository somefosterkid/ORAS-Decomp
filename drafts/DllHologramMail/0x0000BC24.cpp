//@flags: O2
//! DllHologramMail:0x0000BC24 sub_DllHologramMail_0000BC24
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EEDC.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F370.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllHologramMail_00000210(...);
extern "C" int sub_DllHologramMail_00000218(...);
extern "C" int sub_DllHologramMail_000004F8(...);
extern "C" void sub_DllHologramMail_000062A4(...);
extern "C" void sub_DllHologramMail_00006B14(...);
extern "C" void sub_DllHologramMail_0000802C(...);
//! DllHologramMail:0x0000BC24 sub_DllHologramMail_0000BC24
static inline void TwinHeld(int iVar1, int kHeld)
{
  sub_DllHologramMail_00000210(*(undefined4 *)(iVar1 + 0x5c),kHeld,0x33,kHeld);
}

static inline void TwinHeld(u8 k0, int iVar1, int kHeld)
{
  sub_DllHologramMail_00000210(*(undefined4 *)(iVar1 + 0x5c),kHeld,0x5a,k0);
}

static void sub_DllHologramMail_0000BC24_body(Unk_DllHologramMail_vtable_0000F370 *param_1, s32 k0) {
  int k94 = 0x5a;
  int k51 = k94;
  int iVar1;
  u16 uVar2;
  undefined4 auStack_1c [2];
  uint uStack_20;
  
  iVar1 = *(int *)((int)param_1->m_8 + 0x88);
  sub_DllHologramMail_00000210(*(undefined4 *)(iVar1 + 0x5c),0,0x2d,0);
  TwinHeld(iVar1, 0);
  sub_DllHologramMail_000062A4(param_1->m_8,0);
  iVar1 = *(int *)((int)param_1->m_8 + 0x88);
  TwinHeld(k0, iVar1, 0);
  *(undefined1 *)(iVar1 + 0xa9) = 0;
  sub_DllHologramMail_00000218(*(undefined4 *)(iVar1 + 0xac),1);
  sub_DllHologramMail_0000802C
            (*(Unk_DllHologramMail_vtable_0000EEDC **)(*(int *)((int)param_1->m_8 + 0x88) + 0x8c),0)
  ;
  iVar1 = *(int *)((int)param_1->m_8 + 0x88);
  uint* a_10 = &uStack_20;
  sub_DllHologramMail_000004F8(*(undefined4 *)(iVar1 + 0x88),a_10,auStack_1c);
  uVar2 = (u32)(auStack_1c[0]);
  sub_DllHologramMail_00006B14
            (iVar1,uStack_20 & 0xffff,uVar2,*(undefined4 *)(iVar1 + 0x90));
  int a_23 = k51;
  sub_DllHologramMail_00000210(*(undefined4 *)(iVar1 + 0x5c),0,a_23,1);
  *(undefined1 *)(iVar1 + 0xa9) = 0;
  sub_DllHologramMail_00000218(*(undefined4 *)(iVar1 + 0xac),1);
  return;
}

extern "C" void sub_DllHologramMail_0000BC24(Unk_DllHologramMail_vtable_0000F370 *param_1) {
    sub_DllHologramMail_0000BC24_body(param_1, 1);
}

