//@flags: O1
//! 0x002E1048 sub_main_002E1048
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"
#include "main/Unk_sub_002E1928_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00146078(...);
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" int sub_main_002C3690(...);
extern "C" int sub_main_002C3894(...);
extern "C" int sub_main_002C38C8(...);
extern "C" void sub_main_002E0ED0(...);
extern "C" void sub_main_002E1280(...);
extern "C" int sub_main_002E1928(...);
extern "C" void sub_main_00540150(...);
extern undefined4 data_005DB390;
extern undefined4 data_005DB308;
extern "C" void sub_main_002E1048(Unk_main_vtable_005DAE24 *param_1,undefined4 param_2,undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  
  {
    undefined4 uStack_e8;
    undefined1 auStack_e4 [196];
    undefined4 uStack_124;
    Unk_sub_002E1928_Arg0 UStack_120;
    uStack_e8 = data_005DB390;
    sub_main_0015EBE0(param_1,0x20);
    iVar1 = sub_main_002C3690();
    if (iVar1 < 0) {
      sub_main_00146078();
    }
    iVar1 = sub_main_002C3894(param_1,0xc);
    if (iVar1 < 0) {
      sub_main_00146078();
    }
    iVar1 = sub_main_002C38C8();
    if (iVar1 < 0) {
      sub_main_00146078();
    }
    sub_main_00540150(auStack_e4,param_4,0x10);
    uStack_124 = data_005DB308;
    UStack_120.m_0 = 0;
    sub_main_002E1280(&UStack_120,&uStack_e8,param_1,0xc,0,param_3,0x10);
    sub_main_002E0ED0(&uStack_124,param_1->unk_4 + 0xc,param_1->unk_4 + 0x1c,param_3,0,0,param_2,
                      param_3,0x10);
    sub_main_002E1928(&UStack_120);
  }
  return;
}

