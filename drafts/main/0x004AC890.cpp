//@flags: O2
//! 0x004AC890 sub_main_004AC890
#include "types.h"
#include "Unk_main_vtable_005DA894.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0017F3C8(...);
extern "C" int sub_main_0018490C(...);
extern undefined4 data_005D63E8[];
extern int data_005DACC4;
//! 0x004AC890 sub_main_004AC890
extern "C" void sub_main_004AC890(void)
{
  sub_main_0018490C();
  
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x2c;
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 * *)puVar1 = data_005D63E8;
    int* p_data_005DACC413 ;
    p_data_005DACC413 = &data_005DACC4;
    puVar1 = sub_main_0017F3C8((Unk_main_vtable_005DA894 *)(puVar1 + 9));
    puVar1[-9] = (*p_data_005DACC413);
    puVar1[-7] = 0;
    puVar1[-6] = 0;
    *(undefined2 *)(puVar1 + -5) = 0;
    *(undefined2 *)((int)puVar1 + -0x12) = 0;
    puVar1[-3] = 0;
    puVar1[-4] = 1;
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    puVar1[-8] = 0;
  }
  return;
}

