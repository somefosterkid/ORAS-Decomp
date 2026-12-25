//@flags: fpreg
//! 0x00114DAC sub_main_00114DAC
#include "types.h"
#include "main/Unk_000A170C_0012FF68.h"
#include "Unk_main_vtable_005DAE24.h"
extern "C" void *__aeabi_vec_ctor_nocookie_nodtor(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0012FF68(Unk_000A170C_0012FF68 *);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" undefined4 *sub_main_003016E0(undefined1 *, int, s32);
extern "C" void sub_main_0012877C();
extern "C" void sub_main_00128790();
extern u8 data_005E047C[];
extern "C" undefined1 * sub_main_00114DAC(undefined4 *param_1)
{
  undefined4 uVar1;
  undefined1 *puVar2;
  byte bVar3;
  int iVar4;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined2 uStack_24;
  undefined1 uStack_22;
  undefined1 auStack_20[20];
  
  uVar1 = ((undefined4)data_005E047C);
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = uVar1;
  puVar2 = (undefined1 *)__aeabi_vec_ctor_nocookie_nodtor(param_1 + 2,((int *)&sub_main_00128790),0x1c,0xb);
  sub_main_003016E0(puVar2 + 0x17c,0x1a, 0);
  puVar2[0x170] = 0;
  puVar2[0x171] = 0;
  puVar2[0x17a] = 0;
  sub_main_0012FF68((Unk_000A170C_0012FF68 *)(puVar2 + 0x172));
  *(undefined2 *)(puVar2 + 0x164) = 0;
  puVar2[0x166] = 0;
  puVar2[0x167] = 0;
  puVar2[0x168] = 0;
  puVar2[0x169] = 0;
  *(undefined4 *)(puVar2 + 0x16c) = 0;
  iVar4 = 0;
  do {
    uStack_30 = 0xff;
    uStack_2c = 0xff;
    uStack_2f = 0xff;
    uStack_2b = 0xff;
    uStack_28 = 0xff;
    uStack_2e = 0xff;
    uStack_2a = 0xff;
    uStack_27 = 0xff;
    uStack_24 = 0xffff;
    bVar3 = 2;
    uStack_2d = 0xff;
    uStack_29 = 0xff;
    uStack_26 = 0xff;
    uStack_22 = 0xff;
    __aeabi_vec_ctor_nocookie_nodtor(auStack_20,((int *)&sub_main_0012877C),6);
    sub_main_00300CDC((Unk_main_vtable_005DAE24 *)(puVar2 + iVar4 * 0x1c),(uint *)&uStack_30,0x1c,
                      bVar3);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0xb);
  *puVar2 = 1;
  puVar2[1] = 0x16;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[6] = 0;
  puVar2[7] = 3;
  puVar2[10] = 0;
  *(undefined2 *)(puVar2 + 0x14) = 0;
  puVar2[8] = 0x20;
  puVar2[0x134] = 1;
  sub_main_003016E0(puVar2 + 0x148,0x1a, 3);
  sub_main_003016E0(puVar2 + 0x17c,0x1a, 0);
  puVar2[0x170] = 0;
  puVar2[0x171] = 0;
  puVar2[0x17a] = 0;
  { undefined1 *sb0 = puVar2 + 0x164; sub_main_0012FF68((Unk_000A170C_0012FF68 *)(puVar2 + 0x172));
  *(undefined2 *)(sb0 + 0x0) = 0;
  puVar2[0x166] = 0;
  puVar2[0x167] = 0;
  puVar2[0x168] = 0;
  puVar2[0x169] = 0;
  *(undefined4 *)(sb0 + 0x8) = 0; }
  puVar2[0x199] = 0;
  puVar2[0x198] = 0;
  *(undefined4 *)(puVar2 + 0x138) = 0;
  *(undefined4 *)(puVar2 + 0x13c) = 0;
  *(undefined4 *)(puVar2 + 0x140) = 0;
  *(undefined4 *)(puVar2 + 0x144) = 0;
  *(undefined4 *)(puVar2 + 0x1c0) = 0;
  *(undefined4 *)(puVar2 + 0x1c4) = 0;
  puVar2[0x1c8] = 0;
  return puVar2 + -8;
}

