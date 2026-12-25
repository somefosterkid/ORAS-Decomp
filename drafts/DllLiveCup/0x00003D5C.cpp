//! DllLiveCup:0x00003D5C sub_DllLiveCup_00003D5C
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000258(...);
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" undefined4 sub_DllLiveCup_000004D0(...);
extern "C" int sub_DllLiveCup_00000518(...);
extern "C" int sub_DllLiveCup_00000520(...);
extern "C" int sub_DllLiveCup_00000578(...);
extern "C" int sub_DllLiveCup_00000580(...);
extern "C" int sub_DllLiveCup_00000588(...);
extern "C" int sub_DllLiveCup_00000590(...);
extern "C" int sub_DllLiveCup_00000598(...);
extern "C" int sub_DllLiveCup_000005A0(...);
extern "C" void sub_DllLiveCup_00005548(...);
extern "C" int sub_DllLiveCup_000055A0(...);
extern "C" void sub_DllLiveCup_00005874(...);
extern "C" bool sub_DllLiveCup_00003D5C(u8 *param_1)
{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_20 [8];
  
  if (*(char *)(*(int *)(param_1 + 0x14) + 0x1c) == '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0x34);
  }
  else {
    *(undefined1 *)(param_1 + 0x39) = 8;
    uVar1 = 7;
    *(undefined1 *)(param_1 + 0x38) = 1;
    *(undefined4 *)(param_1 + 0x34) = 7;
  }
  switch(uVar1) {
  case 0:
    iVar3 = sub_DllLiveCup_000055A0(*(undefined4 *)(param_1 + 0x14),2);
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x34) = 1;
    }
    break;
  case 1:
    sub_DllLiveCup_00005548(*(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 0x54),10);
    iVar3 = *(int *)(param_1 + 0x10);
    *(undefined1 *)(iVar3 + 0xb8) = 1;
    sub_DllLiveCup_00000580(*(undefined4 *)(iVar3 + 0xb4),1, 0);
    iVar3 = *(int *)(param_1 + 0x54);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar3 + 0x5c),1,0x55,0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar3 + 0x5c),1,0x5a,0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar3 + 0x5c),1,0x5f,0);
    *(undefined1 *)(*(int *)(param_1 + 0x54) + 0x88) = 1;
    uVar1 = 2;
    goto code_r0x00003ef8;
  case 2:
    sub_DllLiveCup_00000518(*(undefined4 *)(param_1 + 0x54));
    s32 afret0 = sub_DllLiveCup_00000258();
    sub_DllLiveCup_00000520(afret0);
    break;
  case 3:
    iVar3 = *(int *)(param_1 + 0x10);
    *(undefined1 *)(iVar3 + 0xb8) = 0;
    sub_DllLiveCup_00000580(*(undefined4 *)(iVar3 + 0xb4),0, 0);
    sub_DllLiveCup_00005548(*(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 0x54),0xb);
    sub_DllLiveCup_00005874(*(undefined4 *)(param_1 + 0x54),0x29,0x2a);
    iVar3 = *(int *)(param_1 + 0x54);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar3 + 0x5c),1,0x55,1);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar3 + 0x5c),1,0x5a,1);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar3 + 0x5c),1,0x5f,1);
    *(undefined1 *)(*(int *)(param_1 + 0x54) + 0x88) = 0;
    uVar1 = 4;
code_r0x00003ef8:
    *(undefined4 *)(param_1 + 0x34) = uVar1;
    break;
  case 5:
    iVar3 = *(int *)(param_1 + 0x14);
    uVar1 = sub_DllLiveCup_000004D0();
    sub_DllLiveCup_00000588(uVar1,0);
    *(undefined1 *)(iVar3 + 0x1e) = 1;
    *(undefined4 *)(param_1 + 0x48) = 0;
    sub_DllLiveCup_00000590(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x34) = 6;
    break;
  case 6:
    if ((*(char *)(*(int *)(param_1 + 0x14) + 0x1d) != '\0') &&
       (uVar2 = *(int *)(param_1 + 0x48) + 1, *(uint *)(param_1 + 0x48) = uVar2, 9 < uVar2)) {
      sub_DllLiveCup_00000598(auStack_20);
      sub_DllLiveCup_00000590(auStack_20);
      iVar3 = sub_DllLiveCup_000005A0(auStack_20);
      iVar4 = sub_DllLiveCup_000005A0(param_1 + 0x40);
      *(undefined4 *)(param_1 + 0x48) = 0;
      if ((uint)(iVar3 - iVar4) < 1000) {
        sub_DllLiveCup_00000578(auStack_20);
      }
      else {
        sub_DllLiveCup_00000578(auStack_20);
        iVar3 = *(int *)(param_1 + 0x10);
        *(undefined1 *)(iVar3 + 0xb8) = 0;
        sub_DllLiveCup_00000580(*(undefined4 *)(iVar3 + 0xb4),0, 0);
        *(undefined1 *)(param_1 + 0x39) = 6;
        *(undefined1 *)(param_1 + 0x38) = 1;
      }
    }
  }
  return *(char *)(param_1 + 0x38) == '\x01';
}

