//! 0x00206E2C sub_main_00206E2C
#include "types.h"
#include "MemberRecords.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171FCC(...);
extern "C" int * sub_main_00173464(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_0029F56C(...);
extern "C" int sub_main_0029F5F8(...);
extern "C" void sub_main_002AE568(...);
extern u8 data_005D66D0[];
#include "Unk_main_vtable_005D66D0.h"
extern "C" int FUN_0029f40c(...);
extern u8 data_00597E34[];
extern "C" void sub_main_00206E2C(u8 *param_1)
{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  Unk_Rec_main_vtable_005D66D0_A0 iStack_38;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *puStack_1c;
  undefined1 auStack_18 [12];
  u8 *uStack_28_s;
  
  iVar3 = sub_main_0017F058();
  iVar3 = sub_main_00171FCC(*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(param_1 + 0xe0));
  puVar2 = ((undefined4 *)data_00597E34);
  if (iVar3 == 0) {
    sub_main_0029F5F8(param_1);
    return;
  }
  cVar1 = *(char *)(param_1 + 0x78);
  if ((cVar1 != '\x02' && cVar1 != '\x03') && cVar1 != '\x04') {
    sub_main_0029F56C(param_1,*((undefined4 *)data_00597E34));
    return;
  }
  iStack_38 = *(Unk_Rec_main_vtable_005D66D0_A0 *)(param_1 + 0xa0);
  uStack_2c = ((undefined4)0x80680006);
  piVar4 = (int *)sub_main_00173464(auStack_18,&uStack_2c);
  if (((int) iStack_38.f_0) == *piVar4) {
    uStack_24 = puVar2[5];
    uStack_20 = puVar2[6];
    puStack_1c = ((int *)"");
    uStack_28_s = data_00597E34;
    sub_main_00178FC0(param_1,&uStack_28);
    return;
  }
  sub_main_002AE568(param_1,(int *)&iStack_38.f_0);
  return;
}

