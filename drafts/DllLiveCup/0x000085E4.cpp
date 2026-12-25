//@flags: fpreg
//! DllLiveCup:0x000085E4 sub_DllLiveCup_000085E4
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000258(void);
extern "C" undefined4 sub_DllLiveCup_000004D0(void);
extern "C" int sub_DllLiveCup_00000518(int);
extern "C" int sub_DllLiveCup_00000520(void);
extern "C" int sub_DllLiveCup_00000580(int, int);
extern "C" uint sub_DllLiveCup_000005C8(int, int);
extern "C" int sub_DllLiveCup_000005D0(...);
extern "C" int sub_DllLiveCup_000005D8(...);
extern "C" int sub_DllLiveCup_000005E8(int, int);
extern "C" int sub_DllLiveCup_000005F0(int, int);
extern "C" int sub_DllLiveCup_000005F8(void);
extern "C" int sub_DllLiveCup_00000730(...);
extern "C" void sub_DllLiveCup_00005654(Unk_DllHologramMail_vtable_0000F0F4 *, int, int);
extern int data_00003994;
static bool sub_DllLiveCup_000085E4_body(u8 *param_1, s32 k0) {
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  s8 iVar4;
  
  iVar4 = *(int *)(param_1 + 0x34);
  switch (iVar4) {
  case 0:
      {
    iVar4 = sub_DllLiveCup_00000730(**(int **)(param_1 + 8) + 0x171bc);
    uVar1 = *(ushort *)(iVar4 + 2);
    uVar2 = sub_DllLiveCup_000005C8(*(undefined4 *)(param_1 + 0x24),0x1f);
    if (uVar1 >= uVar2) {
      sub_DllLiveCup_000005D0(**(int **)(param_1 + 8) + 0x171bc,3);
      **(undefined1 **)(param_1 + 0x18) = 3;
      sub_DllLiveCup_000005D8(&data_00003994 + **(int **)(param_1 + 8),2,0);
      *(undefined4 *)(param_1 + 0x34) = 1;
    } else {
      *(undefined1 *)(param_1 + 0x38) = 1;
      *(undefined1 *)(param_1 + 0x39) = 6;
    }
      }
      break;
  case 1:
      {
    uVar3 = sub_DllLiveCup_000004D0();
    sub_DllLiveCup_000005E8(uVar3,1);
    sub_DllLiveCup_000005F0(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0x34) = k0;
      }
      break;
  case 2:
      {
    iVar4 = sub_DllLiveCup_000005F8();
    if (iVar4 == 0) {
      uVar3 = sub_DllLiveCup_000004D0();
      sub_DllLiveCup_000005E8(uVar3,0);
      sub_DllLiveCup_00005654(*(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 0x50),0x10,1);
      *(undefined4 *)(param_1 + 0x34) = 3;
      iVar4 = *(int *)(param_1 + 0x10);
      *(undefined1 *)(iVar4 + 0xb8) = 0;
      sub_DllLiveCup_00000580(*(undefined4 *)(iVar4 + 0xb4),0);
    }
    else if (iVar4 != 1) {
      *(undefined1 *)(param_1 + 0x38) = 1;
      *(undefined1 *)(param_1 + 0x39) = 0xf;
    }
      }
      break;
  case 3:
      {
    sub_DllLiveCup_00000518(*(undefined4 *)(param_1 + 0x50));
    sub_DllLiveCup_00000258();
    iVar4 = sub_DllLiveCup_00000520();
    if (iVar4 == 4) {
      *(undefined1 *)(param_1 + 0x38) = 1;
      *(undefined1 *)(param_1 + 0x39) = 0x12;
    }
      }
      break;
  }
  return *(char *)(param_1 + 0x38) == '\x01';
}

extern "C" bool sub_DllLiveCup_000085E4(u8 *param_1) {
    return sub_DllLiveCup_000085E4_body(param_1, 2);
}

