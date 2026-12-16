//@flags: O2
//! DllBattle:0x000CB580 sub_DllBattle_000CB580
#include "types.h"
#include "DllBattle/Unk_00051210.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000438(...);
extern "C" void sub_DllBattle_00050884(...);
extern "C" void sub_DllBattle_000511D8(...);
extern "C" int sub_DllBattle_00051210(...);
extern "C" undefined4 sub_DllBattle_00058C4C(...);
extern "C" int sub_DllBattle_0006B618(...);
extern "C" void sub_DllBattle_0006D88C(...);
extern "C" int sub_DllBattle_0006FCC0(...);
extern "C" uint sub_DllBattle_00071668(...);
extern "C" void sub_DllBattle_000CB580(undefined4 param_1,Unk_DllBattle_BtlSetup *param_2,uint param_3)
{
  uint param_3_c = param_3;
  byte bVar1;
  u16 sVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = sub_DllBattle_00071668(4);
  if ((uVar3 == param_3_c) && (uVar3 = sub_DllBattle_00071668(3), uVar3 != param_3_c)) {
    sub_DllBattle_00058C4C((Unk_DllBattle_ObjOwner *)param_2,param_3_c);
    sVar2 = sub_DllBattle_00071668(0x12);
    iVar4 = sub_DllBattle_00000438(sVar2);
    if ((iVar4 != 0 && sVar2 != 0xa5) &&
       ((bVar1 = sub_DllBattle_00071668(0x39), bVar1 <= 7 &&
        (iVar4 = sub_DllBattle_0006B618(0x41,1), iVar4 != 0)))) {
      sub_DllBattle_00050884(param_2,1,param_3_c);
      Unk_00051210 *p = (Unk_00051210 *)sub_DllBattle_0006FCC0(param_2,3,param_3_c);
      sub_DllBattle_00051210(p + 1,2,0xd2);
      sub_DllBattle_000511D8(p + 1,param_3_c);
      sub_DllBattle_0006D88C((Unk_main_vtable_005DF560 *)param_2,(uint *)p);
      sub_DllBattle_00050884(param_2,2,param_3_c);
      return;
    }
  }
  return;
}

