//! 0x002706C0 sub_main_002706C0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133948(...);
extern "C" int sub_main_00171FCC(...);
extern "C" int sub_main_00178584(...);
extern "C" int sub_main_00178848(...);
extern "C" int sub_main_0017F058(...);
extern int data_0059CFB8;
static void sub_main_002706C0_body(u8 *param_1, s32 k0, s32 k1, s32 k2) {
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uStack_20;
  uint uStack_1c;
  
  iVar1 = (**(code **)(param_1 + 0x68))(param_1 + 0x70);
  if (iVar1 == 0) {
    sub_main_00178848(&uStack_20);
    uVar2 = *(uint *)(param_1 + 0x78);
    uVar3 = *(uint *)(param_1 + 0x7c);
    if (uStack_1c < uVar3 || uVar3 - uStack_1c < (uint)(uStack_20 <= uVar2)) {
      sub_main_00133948(param_1,k0);
      *(undefined4 *)(param_1 + 0x24) = k1;
      return;
    }
    iVar1 = sub_main_0017F058(uVar3 - (uStack_1c + (uStack_20 > uVar2)),uVar2 - uStack_20);
    iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x74));
    if (iVar1 != 0) {
      sub_main_00178584(iVar1,3,0x80010001,&data_0059CFB8,k2,k0);
    }
    sub_main_00133948(param_1,5);
    return;
  }
  iVar1 = (**(code **)(param_1 + 0x6c))(param_1 + 0x70);
  if (iVar1 == 0) {
    iVar1 = sub_main_0017F058();} else {
    iVar1 = sub_main_0017F058();}
    iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x74));}

extern "C" void sub_main_002706C0(u8 *param_1) {
    sub_main_002706C0_body(param_1, 1, 100, 111);
}

