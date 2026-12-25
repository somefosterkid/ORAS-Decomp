//! 0x00150238 sub_main_00150238
#include "types.h"
#include "Unk_main_vtable_005D65B4.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0016114C(Unk_main_vtable_005D65B4 *, Unk_main_vtable_005DAC48 *);
extern "C" void sub_main_00161BB0(int, u8 *);
extern "C" Unk_main_vtable_005D65B4 *sub_main_00161BF0(Unk_main_vtable_005DAC48 *, int);
extern "C" int sub_main_0018490C(u32 size);
extern "C" undefined4 sub_main_00150238(u8 *param_1,Unk_main_vtable_005DAC48 *param_2)
{
  Unk_main_vtable_005DAC48 *param_2_c = param_2;
  Unk_main_vtable_005DAC48 *xo_r0;
  Unk_main_vtable_005D65B4 *pUVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 4) == '\0') {
    *(undefined1 *)(param_1 + 4) = 1;
    *(undefined1 *)(param_1 + 5) = 0;
    sub_main_0018490C(0xe0);
    pUVar1 = (Unk_main_vtable_005D65B4 *)0x0;
    if (xo_r0 != (Unk_main_vtable_005DAC48 *)0x0) {
      pUVar1 = (Unk_main_vtable_005D65B4 *)sub_main_00161BF0(xo_r0,1);
    }
    *(Unk_main_vtable_005D65B4 **)(param_1 + 8) = pUVar1;
    iVar2 = sub_main_0016114C(pUVar1,param_2_c);
    if (iVar2 == 0) {
      return 0;
    }
    sub_main_00161BB0(*(undefined4 *)(param_1 + 8),param_1);
  }
  return 1;
}

