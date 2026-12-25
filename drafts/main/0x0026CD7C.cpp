//! 0x0026CD7C sub_main_0026CD7C
#include "types.h"
#include "Unk_main_vtable_005DA894.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00173504(...);
extern "C" undefined4 *sub_main_0017F3C8(Unk_main_vtable_005DA894 *);
extern "C" void sub_main_0026CAF0(undefined4 *);
extern "C" undefined4 *sub_main_002B01F8(void);
extern undefined4 data_005D9420[];
extern undefined4 data_005D7850[];
//! 0x0026CD7C sub_main_0026CD7C
extern "C" undefined4 * sub_main_0026CD7C(void)
{
  undefined4 *puVar1;
  u16 iVar2;
  
  puVar1 = (undefined4 *)sub_main_002B01F8();
  *(undefined4 * *)puVar1 = data_005D9420;
  puVar1 = sub_main_0017F3C8((Unk_main_vtable_005DA894 *)(puVar1 + 0xc));
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  iVar2 = sub_main_00173504(puVar1 + 8);
  iVar2 = sub_main_00173504(iVar2 + 8);
  puVar1 = (undefined4 *)(iVar2 + -0x58);
  *(undefined4 * *)puVar1 = data_005D7850;
  sub_main_0026CAF0(puVar1);
  return puVar1;
}

