//@flags: O2
//! 0x004A9ADC sub_main_004A9ADC
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005D4C40.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_003016E0(undefined4 *param_1,uint param_2);
extern "C" uint sub_main_004A9ADC(Unk_main_vtable_005D4C40 *param_1,Unk_DllField_vtable_00107604 *param_2, Unk_main_vtable_005DAC48 *param_3)
{
  uint uVar1;
  int iStack_14;
  
  if (!(param_3 != (Unk_main_vtable_005DAC48 *)0x0)) {
      return 0xe0e10bfd;
  }
    iStack_14 = 0;
    sub_main_003016E0((undefined4 *)param_2,0x60);
    uVar1 = param_1->vf13(param_2, 0x60, &iStack_14, (uint)param_3, 2, 0x12);
    if (((uVar1 & 0x3ff) != 0x3f7) && (iStack_14 == 0)) {
      uVar1 = 0xc8810bef;
    }
    return uVar1;
  return 0xe0e10bfd;
}

