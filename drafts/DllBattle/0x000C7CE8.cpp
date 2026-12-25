//! DllBattle:0x000C7CE8 sub_DllBattle_000C7CE8
#include "types.h"
#include "DllBattle/BattleMsgWork.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000004A8(...);
extern "C" void * sub_DllBattle_00058C4C(...);
extern "C" bool sub_DllBattle_00063DCC(void *);
extern "C" void sub_DllBattle_0006D88C(Unk_main_vtable_005DF560 *, BattleMsgWork *);
extern "C" void * sub_DllBattle_0006FCC0(byte *, int, Unk_main_vtable_005DF560 *);
extern "C" Unk_main_vtable_005DF560 *sub_DllBattle_00071668(int);
extern "C" void sub_DllBattle_000C7CE8(undefined4 param_1,Unk_main_vtable_005DF560 *param_2,Unk_main_vtable_005DF560 *param_3)
{
  if (sub_DllBattle_00071668(4) == param_3 && sub_DllBattle_00071668(0x47) == 0) {
    uint a = (uint)sub_DllBattle_00071668(0x12) & 0xffff;
    if (sub_DllBattle_000004A8(a,0) != 0) {
      byte b = (byte)(uint)sub_DllBattle_00071668(3);
      void *self = sub_DllBattle_00058C4C((Unk_DllBattle_ObjOwner *)param_2,b);
      if (!sub_DllBattle_00063DCC(self)) {
        BattleMsgWork *w = (BattleMsgWork *)sub_DllBattle_0006FCC0((byte *)param_2,0xd,param_3);
        
        w->m_hdr.m_hi |= 1;
        w->m_16 = 1;
        w->m_04 = 5;
        w->m_17 = 0xff;
        w->m_18 |= 0x10;
        w->m_18 |= 2;
        w->m_0c = b;
        sub_DllBattle_0006D88C(param_2,w);
      }
    }
  }
}
