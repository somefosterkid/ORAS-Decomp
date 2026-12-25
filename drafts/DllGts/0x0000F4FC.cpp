//! DllGts:0x0000F4FC sub_DllGts_0000F4FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_0000018C(void* p);
extern "C" undefined4 sub_DllGts_00000194(...);
extern "C" int sub_DllGts_0000019C(int, int);
extern "C" int sub_DllGts_000001A4(void* obj);
extern "C" int sub_DllGts_000001AC(int, int);
extern "C" int sub_DllGts_000001B4(int);
extern "C" int sub_DllGts_00000614(undefined4 *);
extern "C" int sub_DllGts_0000061C(int, int);
extern "C" int *sub_DllGts_00011638(int, undefined4 * *);
extern "C" int sub_DllGts_00011840(...);
extern int data_0000F6A0;
extern int data_000201A0;
extern int data_00020120;
extern undefined4 data_00020080;
template <class P> static inline int ihvc__DllGts_0000F4FC_0_c(P p) { return (**(code **)*p)(p); }
extern "C" undefined4 * sub_DllGts_0000F4FC(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uStack_58;
  void *uStack_54;
  void *uStack_50;
  undefined4 uStack_4c;
  void *uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  void *uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [12];
  
  *param_1 = data_0000F6A0;
  iVar2 = sub_DllGts_00000614(param_1 + 2);
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  iVar2 = sub_DllGts_00011840(iVar2 + 8,0,&uStack_54);
  sub_DllGts_0000018C(uStack_54);
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  iVar2 = sub_DllGts_00011840(iVar2 + 0x14,0,&uStack_48);
  sub_DllGts_0000018C(uStack_48);
  iVar2 = sub_DllGts_0000061C(iVar2 + 0x18,0);
  *(undefined4 *)(iVar2 + 0x20) = 0;
  { int sb0 = iVar2 + 0x24; *(undefined4 *)(sb0 + 0x0) = 0;
  *(undefined4 *)(sb0 + 0x4) = 0;
  *(undefined4 *)(iVar2 + -0x3c) = data_000201A0;
  *(undefined4 *)(iVar2 + -0x38) = 0;
  uVar3 = sub_DllGts_00000194(auStack_20,&data_00020120);
  sub_DllGts_0000019C(iVar2 + -0x34,uVar3);
  sub_DllGts_000001A4(auStack_20);
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uVar3 = sub_DllGts_00011840(&uStack_58,3,&uStack_38);
  sub_DllGts_000001AC(iVar2 + -0x2c,uVar3);
  uVar3 = data_00020080;
  uStack_58 = data_00020080;
  sub_DllGts_0000018C(uStack_50);
  sub_DllGts_0000018C(uStack_38);
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uVar4 = sub_DllGts_00011840(&uStack_58,3,&uStack_38);
  sub_DllGts_000001AC(iVar2 + -0x18,uVar4);
  uStack_58 = uVar3;
  sub_DllGts_0000018C(uStack_50);
  sub_DllGts_0000018C(uStack_38);
  *(undefined2 *)(iVar2 + -4) = 0x5a;
  puStack_2c = (undefined4 *)0x0;
  puStack_28 = (undefined4 *)0x0;
  uStack_24 = 0;
  sub_DllGts_00011638(iVar2 + 0x20,&puStack_2c);
  puVar1 = puStack_28;
  for (puVar5 = puStack_2c; puVar5 != puVar1; puVar5 = puVar5 + 2) {
    ihvc__DllGts_0000F4FC_0_c(puVar5);
  }
  sub_DllGts_0000018C(puStack_2c);
  sub_DllGts_000001B4(iVar2);
  *(undefined2 *)(sb0 + 0xC) = 0;
  *(undefined1 *)(sb0 + 0xE) = 0;
  *(undefined4 *)(sb0 + 0x8) = 0; }
  return (undefined4 *)(iVar2 + -0x3c);
}

