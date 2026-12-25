//! DllLiveCup:0x00008EB0 sub_DllLiveCup_00008EB0
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" int sub_DllLiveCup_00000570(...);
extern "C" void sub_DllLiveCup_00005654(...);
extern "C" void sub_DllLiveCup_00005874(...);
static undefined4 sub_DllLiveCup_00008EB0_body(int param_1, s32 k0) {
  Unk_DllHologramMail_vtable_0000F0F4 *pUVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar2 + 0xb0) == '\0') {
    sub_DllLiveCup_00000570(iVar2,*(undefined4 *)(iVar2 + 0x90));
  }
  *(undefined1 *)(iVar2 + 0xb0) = 1;
  *(int *)(*(int *)(iVar2 + 0x90) + 0x84) = param_1 + 0x4c;
  pUVar1 = *(Unk_DllHologramMail_vtable_0000F0F4 **)(*(int *)(param_1 + 0x10) + 0x90);
  *(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 0x50) = pUVar1;
  sub_DllLiveCup_00005654(pUVar1,0x4c,2);
  sub_DllLiveCup_00005874(*(undefined4 *)(param_1 + 0x50),0x29,0x2a);
  iVar2 = *(int *)(param_1 + 0x50);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x55,k0);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x5a,k0);
  return sub_DllLiveCup_00000328(*(undefined4 *)(iVar2 + 0x5c),1,0x5f,k0) != 0 ? 1 : 0;
}

extern "C" undefined4 sub_DllLiveCup_00008EB0(int param_1) {
    return sub_DllLiveCup_00008EB0_body(param_1, 0);
}

