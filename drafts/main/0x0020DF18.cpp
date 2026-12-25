//@flags: fpreg
//! 0x0020DF18 sub_main_0020DF18
#include "types.h"
#include "Unk_main_vtable_005DA894.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_002A3580(...);
extern "C" int sub_main_00179A00(...);
extern "C" undefined4 * sub_main_0017F3C8(...);
extern "C" undefined4 * sub_main_002A3394(...);
extern undefined4 data_0060EF28[];
extern "C" undefined4 * sub_main_0020DF18(s32 af_p0)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)sub_main_002A3580(af_p0);
  uVar1 = ((undefined4)0x286000C);
  *(undefined4 * *)puVar3 = data_0060EF28;
  *(undefined1 *)(puVar3 + 0x21) = 0;
  *(undefined1 *)((int)puVar3 + 0x85) = 0;
  puVar3[0x22] = 0;
  *(undefined1 *)((int)puVar3 + 0x86) = 0;
  puVar3[0x20] = uVar1;
  puVar3[0x23] = 0;
  uVar1 = ((undefined4)0x10810100);
  *(undefined1 *)(puVar3 + 0x25) = 0;
  *(undefined1 *)((int)puVar3 + 0x95) = 0;
  *(undefined1 *)((int)puVar3 + 0x96) = 0;
  puVar3[0x24] = uVar1;
  puVar3[0x27] = 0;
  *(undefined2 *)(puVar3 + 0x26) = 0;
  uVar1 = ((undefined4)0xE5900000);
  *(undefined1 *)(puVar3 + 0x29) = 0;
  *(undefined1 *)((int)puVar3 + 0xa5) = 0;
  puVar3[0x28] = uVar1;
  puVar3 = sub_main_0017F3C8((Unk_main_vtable_005DA894 *)(puVar3 + 0x2a));
  puVar3 = sub_main_0017F3C8((Unk_main_vtable_005DA894 *)(puVar3 + 2));
  puVar3 = sub_main_0017F3C8((Unk_main_vtable_005DA894 *)(puVar3 + 2));
  puVar3 = sub_main_0017F3C8((Unk_main_vtable_005DA894 *)(puVar3 + 2));
  puVar3 = sub_main_0017F3C8((Unk_main_vtable_005DA894 *)(puVar3 + 2));
  uVar1 = ((undefined4)0xE5901000);
  *(undefined1 *)((int)puVar3 + -0x22) = 0;
  puVar3[-10] = uVar1;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  *(undefined1 *)(puVar3 + 6) = 0;
  uVar1 = ((undefined4)0xE1510007);
  *(undefined1 *)(puVar3 + 8) = 0;
  *(undefined1 *)((int)puVar3 + 0x21) = 0;
  puVar3[7] = uVar1;
  puVar3 = sub_main_0017F3C8((Unk_main_vtable_005DA894 *)(puVar3 + 10));
  puVar3 = sub_main_0017F3C8((Unk_main_vtable_005DA894 *)(puVar3 + 3));
  puVar3 = sub_main_0017F3C8((Unk_main_vtable_005DA894 *)(puVar3 + 2));
  *(undefined1 *)((int)puVar3 + -0x1a) = 0;
  uVar1 = ((undefined4)0xE3A01003);
  puVar3[-8] = ((int)0x85900004);
  puVar3[-6] = 0;
  puVar3[-3] = 0;
  puVar3[2] = 0;
  *(undefined1 *)(puVar3 + 3) = 0;
  sub_main_00179A00(puVar3,uVar1);
  iVar2 = ((int)0x93A00000);
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[6] = 0;
  puVar3[-0x2b] = puVar3[-0x2b] & 0x3fffff | *(int *)(iVar2 + 0x28) << 0x16;
  return puVar3 + -0x41;
}

