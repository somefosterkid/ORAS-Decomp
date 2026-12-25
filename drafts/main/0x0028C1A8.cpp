//! 0x0028C1A8 sub_main_0028C1A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" int sub_main_00171FCC(int, int);
extern "C" undefined4 sub_main_00173464(...);
extern "C" int sub_main_0017F058(void);
extern "C" void sub_main_0028BB8C(...);
extern undefined4 data_0028C274;
extern undefined4 data_0028C278;
#include "Unk_main_vtable_005D66D0.h"
extern "C" void sub_main_0028C1A8(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [12];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint uStack_18_s;
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68));
  if (iVar1 == 0) {
    uStack_c = data_0028C274;
    uVar2 = sub_main_00173464(&uStack_18_s,&uStack_c);
    sub_main_0028BB8C(param_1,uVar2);
    return;
  }
  if (*(char *)(param_1 + 0xa0) != '\x02') {
    uStack_18 = *(undefined4 *)(param_1 + 200);
    uStack_14 = *(undefined4 *)(param_1 + 0xcc);
    uStack_10 = *(undefined4 *)(param_1 + 0xd0);
    sub_main_0028BB8C(param_1,&uStack_18);
    return;
  }
  iVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(param_1 + 0x164);
  if (iVar1 != 0) {
    uStack_1c = data_0028C278;
    uVar2 = sub_main_00173464(auStack_28,&uStack_1c);
    sub_main_0028BB8C(param_1,uVar2);
    return;
  }
  sub_main_0028BB8C(param_1,param_1 + 0x164);
  return;
}

