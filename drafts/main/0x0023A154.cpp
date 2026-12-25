//@flags: O2
//! 0x0023A154 sub_main_0023A154
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" undefined4 sub_main_0017100C(int);
extern "C" int sub_main_00171FCC(int, int);
extern "C" undefined4 sub_main_00173464(int *, undefined4 *);
extern "C" int sub_main_0017F058(void);
extern "C" undefined4 *sub_main_0018490C(u32 size);
extern "C" void sub_main_00240B78(int, int, undefined4 *);
extern "C" void sub_main_00267888(int, int, int);
extern "C" void sub_main_002940D4(undefined4 *, int, int, int);
extern "C" void sub_main_0029F588(int, int);
extern "C" int sub_main_0029F604(int);
extern u32 data_0023A274[];
extern undefined4 data_0023A278[];
extern int data_0023A27C;
extern undefined4 data_005975B4;
extern undefined4 data_005D66D0;
extern "C" void sub_main_0023A154(int param_1)
{
  int iVar1;
  undefined4 uVar3;
  int iStack_30[3];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x6c));
  if (iVar1 == 0) {
    uStack_24 = data_005975B4;
    uVar3 = sub_main_00173464(iStack_30,&uStack_24);
    sub_main_0029F588(param_1,uVar3);
    return;
  }
  sub_main_0017100C(param_1 + 0xa0);
  iStack_30[2] = param_1 + 0x14c;
  iStack_30[1] = param_1 + 0x144;
  iStack_30[0] = param_1 + 300;
  sub_main_002940D4(&uStack_24,param_1 + 0x140,param_1 + 0xa0,*(undefined4 *)(param_1 + 0x128));
  uStack_18 = uStack_24;
  uStack_14 = uStack_20;
  uStack_10 = uStack_1c;
  iVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(&uStack_18);
  if (iVar1 != 0) {
    undefined4 *puVar2;
    iVar1 = sub_main_0017F058();
    sub_main_00267888(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x6c),
                      *(undefined4 *)(param_1 + 0xe4));
    sub_main_0029F604(param_1);
    puVar2 = (undefined4 *)sub_main_0018490C(0x10);
    if (puVar2 != (undefined4 *)0x0) {
      undefined4 uVar4;
      uVar3 = *data_0023A274;
      uVar4 = data_0023A274[1];
      *(undefined4 * *)puVar2 = data_0023A278;
      puVar2[1] = uVar3;
      puVar2[2] = uVar4;
      ((int * *)puVar2)[3] = &data_0023A27C;
    }
    sub_main_00240B78(param_1,param_1 + 0xa0,puVar2);
    return;
  }
  uStack_24 = data_005D66D0;
  uVar3 = sub_main_00173464(iStack_30,&uStack_24);
  sub_main_0029F588(param_1,uVar3);
  return;
}

