//! DllLiveCup:0x00008FC0 sub_DllLiveCup_00008FC0
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"
#include "Unk_main_vtable_005DDC08.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_000001A8(u32 a, u32 b, u32 c);
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" int sub_DllLiveCup_00000570(...);
extern "C" void sub_DllLiveCup_00005548(...);
extern "C" void sub_DllLiveCup_00005874(...);
extern "C" int sub_DllLiveCup_000094E0(...);
extern "C" void sub_DllLiveCup_00008FC0(int param_1)
{
  char cVar1;
  Unk_DllHologramMail_vtable_0000F0F4 *pUVar2;
  int iVar3;
  
  cVar1 = **(char **)(param_1 + 0x18);
  if (cVar1 != '\x02') {
    if (cVar1 == '\x03' || cVar1 == '\x04') {
      iVar3 = *(int *)(param_1 + 0x10);
      cVar1 = *(char *)(iVar3 + 0xb0);
    }
    else {
      sub_DllLiveCup_000001A8(0, 0, 0);
      iVar3 = *(int *)(param_1 + 0x10);
      cVar1 = *(char *)(iVar3 + 0xb0);
    }
    if (cVar1 == '\0') {
      sub_DllLiveCup_00000570(iVar3,*(undefined4 *)(iVar3 + 0x90));
    }
    *(undefined1 *)(iVar3 + 0xb0) = 1;
    *(int *)(*(int *)(iVar3 + 0x90) + 0x84) = param_1 + 0x4c;
    pUVar2 = *(Unk_DllHologramMail_vtable_0000F0F4 **)(*(int *)(param_1 + 0x10) + 0x90);
    *(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 0x54) = pUVar2;
    sub_DllLiveCup_00005548(pUVar2,(Unk_main_vtable_005DDC08 *)0x9);
    sub_DllLiveCup_00005874
              (*(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 0x54),
               (Unk_main_vtable_005DDC08 *)0x25,(Unk_main_vtable_005DDC08 *)0x28);
    iVar3 = *(int *)(param_1 + 0x54);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar3 + 0x5c),1,0x55,1);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar3 + 0x5c),1,0x5a,1);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar3 + 0x5c),1,0x5f,1);
    return;
  }
  sub_DllLiveCup_000094E0(param_1);
  return;
}

