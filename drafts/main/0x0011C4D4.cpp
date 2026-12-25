//! 0x0011C4D4 sub_main_0011C4D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0012877C();
extern "C" void sub_main_00128790();
extern "C" undefined1 * sub_main_0010018C(...);
extern "C" int sub_main_0012FF68(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" undefined4 * sub_main_003016E0(...);
#include "main/Unk_000A170C_0012FF68.h"
#include "Unk_main_vtable_005DAE24.h"
extern "C" void *__aeabi_vec_ctor_nocookie_nodtor(...);
extern "C" undefined1 * sub_main_0011C4D4(undefined4 param_1)
{
  undefined1 *puVar1;
  int iVar2;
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
  undefined1 auStack_20 [12];
  int iVar3;
  
  puVar1 = (undefined1 *)sub_main_0010018C(param_1,((int)&sub_main_00128790),0x1c,0xb);
  sub_main_003016E0(puVar1 + 0x17c,0x1a, 0);
  puVar1[0x170] = 0;
  puVar1[0x171] = 0;
  puVar1[0x17a] = 0;
  sub_main_0012FF68(puVar1 + 0x172);
  *(undefined2 *)(puVar1 + 0x164) = 0;
  puVar1[0x166] = 0;
  puVar1[0x167] = 0;
  puVar1[0x168] = 0;
  puVar1[0x169] = 0;
  *(undefined4 *)(puVar1 + 0x16c) = 0;
  iVar2 = 0;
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
    uStack_2d = 0xff;
    uStack_29 = 0xff;
    uStack_26 = 0xff;
    uStack_22 = 0xff;
    sub_main_0010018C(auStack_20,((int)&sub_main_0012877C),6,2);
    sub_main_00300CDC(puVar1 + iVar2 * 0x1c,&uStack_30,0x1c);
    iVar3 = iVar3 + 1;
  } while (iVar2 < 0xb);
  *puVar1 = 1;
  puVar1[1] = 0x16;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[6] = 0;
  puVar1[7] = 3;
  puVar1[10] = 0;
  *(undefined2 *)(puVar1 + 0x14) = 0;
  puVar1[8] = 0x20;
  puVar1[0x134] = 1;
  sub_main_003016E0(puVar1 + 0x148,0x1a, 0);
  sub_main_003016E0(puVar1 + 0x17c,0x1a, 0);
  puVar1[0x170] = 0;
  puVar1[0x171] = 0;
  puVar1[0x17a] = 0;
  sub_main_0012FF68(puVar1 + 0x172);
  *(undefined2 *)(puVar1 + 0x164) = 0;
  puVar1[0x166] = 0;
  puVar1[0x167] = 0;
  puVar1[0x168] = 0;
  puVar1[0x169] = 0;
  *(undefined4 *)(puVar1 + 0x16c) = 0;
  puVar1[0x199] = 0;
  puVar1[0x198] = 0;
  *(undefined4 *)(puVar1 + 0x138) = 0;
  *(undefined4 *)(puVar1 + 0x13c) = 0;
  *(undefined4 *)(puVar1 + 0x140) = 0;
  *(undefined4 *)(puVar1 + 0x144) = 0;
  return puVar1;
}

