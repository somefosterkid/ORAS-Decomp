//! DllBattle:0x000C3F7C sub_DllBattle_000C3F7C
#include "types.h"
#include "DllBattle/BattleMsgWork.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000004A8(...);
extern "C" void sub_DllBattle_0006D88C(Unk_main_vtable_005DF560 *, BattleMsgWork *);
extern "C" BattleMsgWork *sub_DllBattle_0006FCC0(byte *, int, Unk_main_vtable_005DF560 *);
extern "C" Unk_main_vtable_005DF560 *sub_DllBattle_00071668(int);
extern "C" void sub_DllBattle_000C3F7C(undefined4 param_1,Unk_main_vtable_005DF560 *param_2,Unk_main_vtable_005DF560 *param_3)
{
  byte bVar1;
  Unk_main_vtable_005DF560 *pUVar2;
  uint uVar3; Unk_main_vtable_005DF560 *uVar3_p;
  int iVar4;
  BattleMsgWork *xo_r0;
  undefined4 uVar5; Unk_main_vtable_005DF560 *uVar5_p;
  
  pUVar2 = (Unk_main_vtable_005DF560 *)sub_DllBattle_00071668(4);
  if (pUVar2 == param_3) {
    uVar3_p = sub_DllBattle_00071668(0x12);
    iVar4 = sub_DllBattle_000004A8(((int)uVar3_p) & 0xffff,0);
    if (iVar4 != 0) {
      xo_r0 = sub_DllBattle_0006FCC0((byte *)param_2,0xd,param_3);
      xo_r0->m_04 = 1;
      xo_r0->m_17 = 0xfe;
      xo_r0->m_16 = 1;
      xo_r0->m_18 |= 0x16;
      uVar5_p = sub_DllBattle_00071668(3);
      xo_r0->m_0c = (byte)uVar5_p;
      sub_DllBattle_0006D88C(param_2,xo_r0);
      return;
    }
  }
  return;
}

