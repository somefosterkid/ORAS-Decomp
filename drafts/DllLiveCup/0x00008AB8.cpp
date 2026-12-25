//@flags: fpreg
//! DllLiveCup:0x00008AB8 sub_DllLiveCup_00008AB8
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000258(void);
extern "C" int sub_DllLiveCup_00000328(int, s32, int, s32);
extern "C" undefined4 sub_DllLiveCup_000004D0(void);
extern "C" int sub_DllLiveCup_00000518(int);
extern "C" int sub_DllLiveCup_00000520(s32);
extern "C" int sub_DllLiveCup_00000580(int, s32, s32);
extern "C" int sub_DllLiveCup_000005D8(...);
extern "C" int sub_DllLiveCup_000005E8(int, s32);
extern "C" int sub_DllLiveCup_000005F0(int, int);
extern "C" int sub_DllLiveCup_000005F8(int);
extern "C" void sub_DllLiveCup_00005654(Unk_DllHologramMail_vtable_0000F0F4 *, int, s32);
extern int data_00003994;
extern "C" bool sub_DllLiveCup_00008AB8(u8 *param_1) {
  s32 k0 = 0;
  s32 k1 = 1;
  undefined4 uVar1;
  int iVar2;
  
  switch(*(undefined4 *)(param_1 + 0x34)) {
  case 0:
    sub_DllLiveCup_00000518(*(undefined4 *)(param_1 + 0x50));
    sub_DllLiveCup_00000258();
    iVar2 = sub_DllLiveCup_00000520(0);
    if (iVar2 == 4) {
      iVar2 = *(int *)(param_1 + 0x50);
      sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),k1,0x55,k1);
      sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),k1,0x5a,k1);
      sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),k1,0x5f,k1);
      *(undefined4 *)(param_1 + 0x34) = k1;
    }
    break;
  case 2:
    sub_DllLiveCup_00000518(*(undefined4 *)(param_1 + 0x50));
    sub_DllLiveCup_00000258();
    iVar2 = sub_DllLiveCup_00000520(0);
    if (iVar2 != 4) break;
    iVar2 = *(int *)(param_1 + 0x50);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),k1,0x55,k1);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),k1,0x5a,k1);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),k1,0x5f,k1);
    uVar1 = 3;
    { *(undefined4 *)(param_1 + 0x34) = uVar1; break; }
  case 4:
    sub_DllLiveCup_000005D8(((int *)data_00003994) + **(int **)(param_1 + 8),k1,k0);
    uVar1 = sub_DllLiveCup_000004D0();
    sub_DllLiveCup_000005E8(uVar1,k1);
    sub_DllLiveCup_000005F0(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0x34) = 5;
    break;
  case 5:
    iVar2 = sub_DllLiveCup_000005F8(*(undefined4 *)(param_1 + 8));
    if (iVar2 != 0) {
      if (iVar2 != 1) {
        *(undefined1 *)(param_1 + 0x38) = k1;
        *(undefined1 *)(param_1 + 0x39) = 0xf;
      }
      break;
    }
    uVar1 = sub_DllLiveCup_000004D0();
    sub_DllLiveCup_000005E8(uVar1,k0);
    sub_DllLiveCup_00005654(*(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 0x50),0x4f,k1);
    iVar2 = *(int *)(param_1 + 0x10);
    *(undefined1 *)(iVar2 + 0xb8) = k0;
    sub_DllLiveCup_00000580(*(undefined4 *)(iVar2 + 0xb4),k0, 0);
    uVar1 = 6;
    *(undefined4 *)(param_1 + 0x34) = uVar1;
    break;
  case 6:
    sub_DllLiveCup_00000518(*(undefined4 *)(param_1 + 0x50));
    sub_DllLiveCup_00000258();
    iVar2 = sub_DllLiveCup_00000520(0);
    if (iVar2 == 4) {
      *(undefined1 *)(param_1 + 0x38) = k1;
      *(undefined1 *)(param_1 + 0x39) = k1;
    }
  }
  return *(char *)(param_1 + 0x38) == '\x01';
}
