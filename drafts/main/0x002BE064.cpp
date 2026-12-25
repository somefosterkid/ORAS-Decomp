//@flags: O2
//! 0x002BE064 sub_main_002BE064
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DA894.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAF40.h"
extern "C" int sub_00170DAC(...);
extern "C" int sub_00205C84(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" undefined4 sub_main_00170D2C(...);
extern "C" undefined4 * sub_main_00173464(...);
extern "C" uint sub_main_00178C44(void);
extern "C" undefined4 * sub_main_0017F3C8(...);
extern "C" undefined4 sub_main_0018A70C(...);
extern "C" void sub_main_0018BEA0(...);
extern "C" void sub_main_00204B38(...);
extern "C" short sub_main_004AADF8(...);
extern int data_002BDF34;
extern "C" void sub_main_002BE064(s32 unused, Unk_main_vtable_005DAF40 *param_1, Unk_main_vtable_005D66D0 *param_2, Unk_main_vtable_005DAC48 *param_3)
{
  Unk_main_vtable_005D66D0 *param_2_c = param_2;
  short sVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  Unk_main_vtable_005DA894 UStack_28;
  undefined1 auStack_20 [4];
  undefined4 auStack_1c [2];
  undefined4 auStack_14 [2];
  
  sub_main_00170D2C(param_2_c);
  sVar1 = sub_main_004AADF8(param_3);
  if (sVar1 != 0) {
    sub_main_0017F3C8(&UStack_28);
    uVar2 = sub_main_004AADF8(param_3);
    sub_main_0018BEA0(&UStack_28,&data_002BDF34,uVar2);
    sub_main_0018A70C(param_3,UStack_28.field_4);
    uVar3 = sub_main_00178C44();
    sub_main_00204B38(param_3,uVar3);
    auStack_14[0] = 0x10001;
    puVar4 = (undefined4 *)sub_main_00173464(auStack_20,auStack_14);
    sub_00205C84(param_2_c,*puVar4,puVar4[1],puVar4[2]);
    _ZN21Unk_main_Member18627CD1Ev(&UStack_28);
    return;
  }
  auStack_1c[0] = 0x80010001;
  puVar4 = (undefined4 *)sub_main_00173464(&UStack_28,auStack_1c);
  sub_00170DAC(param_2_c,*puVar4,puVar4[1],puVar4[2]);
  return;
}

