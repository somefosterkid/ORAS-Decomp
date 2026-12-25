//! 0x002967A0 sub_main_002967A0
#include "types.h"
extern "C" int sub_00205C84(...);
extern "C" int sub_00170DAC(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" undefined4 sub_main_00160B24(void* ctx, u32 state);
extern "C" int sub_main_00171FCC(int, int);
extern "C" int sub_main_00179A00(...);
extern "C" int sub_main_0017F058(void);
extern "C" int sub_main_0017F424(int, u8 *);
extern int data_00296878;
extern "C" void sub_main_002967A0(u8 *param_1,undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x6c));
  if (iVar1 == 0) {
    sub_main_00160B24(param_1 + 0x90,4);
  }
  else {
    iVar2 = _ZNK2nn3nex7qResult9IsSuccessEv(param_2);
    if (iVar2 == 0) {
      sub_00170DAC(iVar1,*param_2,param_2[1],param_2[2]);
    }
    else {
      if (*(char *)(param_1 + 0x164) == '\0') {
        sub_main_0017F424(*(undefined4 *)(param_1 + 0x78),param_1 + 0x7c);
        puVar4 = *(undefined4 **)(param_1 + 0x108);
        uVar3 = *(undefined4 *)(param_1 + 0x114);
        *puVar4 = *(undefined4 *)(param_1 + 0x110);
        puVar4[1] = uVar3;
        **(undefined4 **)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0x11c);
      }
      else {
        sub_main_00179A00(*(undefined4 *)(param_1 + 0x78),data_00296878);
        puVar4 = *(undefined4 **)(param_1 + 0x108);
        *puVar4 = 0;
        puVar4[1] = 0;
        **(undefined4 **)(param_1 + 0x118) = 0;
      }
      sub_00205C84(iVar1,*param_2,param_2[1],param_2[2]);
    }
  }
  *(undefined1 *)(param_1 + 0x22) = 5;
  if (*(code **)(param_1 + 0x18) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00133378. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x18))(param_1,param_1 + 0x1c);
  return;
}

