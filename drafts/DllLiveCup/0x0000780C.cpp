//! DllLiveCup:0x0000780C sub_DllLiveCup_0000780C
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_000001A8(...);
extern "C" int sub_DllLiveCup_00000258(...);
extern "C" undefined4 sub_DllLiveCup_000004D0(...);
extern "C" int sub_DllLiveCup_00000518(...);
extern "C" int sub_DllLiveCup_00000520(...);
extern "C" int sub_DllLiveCup_00000580(...);
extern "C" int sub_DllLiveCup_00000588(...);
extern "C" int sub_DllLiveCup_000005C8(...);
extern "C" int sub_DllLiveCup_00000680(...);
extern "C" undefined4 sub_DllLiveCup_00000688(...);
extern "C" int sub_DllLiveCup_000006B8(...);
extern "C" int sub_DllLiveCup_000006C0(...);
extern "C" int sub_DllLiveCup_000006C8(...);
extern "C" int sub_DllLiveCup_000006D0(...);
extern "C" void sub_DllLiveCup_00005654(...);
extern int data_00007AA8;
static bool sub_DllLiveCup_0000780C_body(s32 unused, u8 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, s32 k0) {
  undefined4 param_3_c = param_3;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  switch(*(undefined4 *)(param_1 + 0x34)) {
  case 0:
    iVar3 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar3 + 0x20) = 0;
    if (*(int *)(iVar3 + 0x14) == 0) {
      sub_DllLiveCup_000001A8(0, 0, 0);
    }
    sub_DllLiveCup_00000680(*(undefined4 *)(iVar3 + 0x14),k0);
    uVar2 = 1;
    break;
  case 1:
    if (*(char *)(*(int *)(param_1 + 0x14) + 0x20) == '\0') goto LAB_00007a84;
    uVar2 = 2;
    break;
  case 2:
    { u8 *sb0 = param_1 + 0x8; iVar1 = *(int *)(sb0 + 0xC);
    uVar4 = *(undefined4 *)(sb0 + 0x14);
    iVar3 = **(int **)(sb0 + 0x0);
    *(undefined1 *)(iVar1 + 0x24) = 0x40;
    uVar2 = sub_DllLiveCup_00000688();
    *(undefined4 *)(iVar1 + 0x28) = uVar2;
    sub_DllLiveCup_000006C0(iVar3 + 0x129a0,iVar1 + 0x2c);
    sub_DllLiveCup_000006C8(uVar4,iVar1 + 0x19c);
    iVar3 = sub_DllLiveCup_000006B8(*(undefined4 *)(iVar1 + 0x14),iVar1 + 0x24,data_00007AA8,0,0);
    if (iVar3 == 0) goto LAB_00007a84;
    uVar2 = 3;
    break;
  case 3:
    if ((*(char *)(*(int *)(sb0 + 0xC) + 0x7d5) != '\x01') ||
       (*(int *)(*(int *)(sb0 + 0xC) + 0x7c0) == 0)) goto LAB_00007a84;
    uVar2 = 4;
    break;
  case 4:
    iVar3 = *(int *)(sb0 + 0xC);
    uVar2 = *(undefined4 *)(param_1 + 0x24);
    *(undefined1 *)(iVar3 + 0x24) = 0x3c;
    sub_DllLiveCup_000006D0(uVar2,iVar3 + 0x28);
    iVar3 = sub_DllLiveCup_000006B8(*(undefined4 *)(iVar3 + 0x14),iVar3 + 0x24,data_00007AA8,0,0);
    if (iVar3 == 0) goto LAB_00007a84;
    uVar2 = 5;
    break;
  case 5:
    if (*(char *)(*(int *)(param_1 + 0x14) + 0x7d1) == '\0') goto LAB_00007a84;
    uVar2 = 6;
    break;
  case 6:
    iVar3 = sub_DllLiveCup_000005C8(*(undefined4 *)(param_1 + 0x24),0x1c,param_3_c,param_4,param_4);
    iVar1 = sub_DllLiveCup_000005C8(*(undefined4 *)(*(int *)(sb0 + 0xC) + 0x7cc),0x1c);
    if (iVar3 != iVar1) {
      *(undefined4 *)(param_1 + 0x54) = 0xc;
      *(undefined4 *)(param_1 + 0x34) = 8;
      goto LAB_00007a84;
    }
    uVar2 = 7;
    break;
  case 7:
    *(undefined1 *)(param_1 + 0x38) = 1;
    *(undefined1 *)(param_1 + 0x39) = 9;
    goto LAB_00007a84;
  case 8:
    iVar3 = *(int *)(param_1 + 0x14);
    uVar2 = sub_DllLiveCup_000004D0();
    sub_DllLiveCup_00000588(uVar2,0);
    *(undefined1 *)(iVar3 + 0x1e) = 1;
    *(undefined4 *)(param_1 + 0x34) = 9;
    goto LAB_00007a84;
  case 9:
    if (*(char *)(*(int *)(param_1 + 0x14) + 0x1d) == '\0') goto LAB_00007a84;
    iVar3 = *(int *)(sb0 + 0x8); }
    *(undefined1 *)(iVar3 + 0xb8) = 0;
    sub_DllLiveCup_00000580(*(undefined4 *)(iVar3 + 0xb4));
    sub_DllLiveCup_00005654
              (*(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 0x50),
               *(undefined4 *)(param_1 + 0x54),1);
    uVar2 = 10;
    break;
  case 10:
    sub_DllLiveCup_00000518(*(undefined4 *)(param_1 + 0x50));
    sub_DllLiveCup_00000258();
    iVar3 = sub_DllLiveCup_00000520();
    if (iVar3 == 4) {
      *(undefined1 *)(param_1 + 0x38) = 1;
      *(undefined1 *)(param_1 + 0x39) = 6;
    }
  default:
    goto LAB_00007a84;
  }
  *(undefined4 *)(param_1 + 0x34) = uVar2;
LAB_00007a84:
  return *(char *)(param_1 + 0x38) == '\x01';
}

extern "C" bool sub_DllLiveCup_0000780C(s32 unused, u8 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4) {
    return sub_DllLiveCup_0000780C_body(unused, param_1, param_2, param_3, param_4, 68);
}

