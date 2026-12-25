//@flags: fpreg
//! DllBattleMatch:0x00018E20 sub_DllBattleMatch_00018E20
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_00020780.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattleMatch_0000023C(int);
extern "C" int sub_DllBattleMatch_00000314(int, int, int, int);
extern "C" int sub_DllBattleMatch_0000031C(...);
extern "C" int sub_DllBattleMatch_00000324(...);
extern "C" int sub_DllBattleMatch_000003FC(...);
extern "C" int sub_DllBattleMatch_000004C4(int, int, int, int, int, int, int, int, int);
extern "C" int sub_DllBattleMatch_000005F4(...);
extern "C" int sub_DllBattleMatch_000007DC(u8 *);
extern "C" undefined4 sub_DllBattleMatch_000009B4(...);
extern "C" int sub_DllBattleMatch_00000D9C(...);
extern "C" void sub_DllBattleMatch_00003A5C(...);
extern "C" void sub_DllBattleMatch_00003BF4(...);
extern "C" void sub_DllBattleMatch_0000EB7C(int, int);
extern int data_00019068;
static inline int ihget_leMatch_00018E20_0_c(u8 * p) { return *(int *)(p + 0x14); }
static inline char ihget_leMatch_00018E20_1_c(int p) { return *(char *)(p + 0xc5); }
static inline undefined4 ihget_leMatch_00018E20_2_c(int p) { return *(undefined4 *)(p + 0xc0); }
static inline char ihget_leMatch_00018E20_3_c(int p) { return *(char *)(p + 0xc4); }
static inline undefined4 ihget_leMatch_00018E20_4_c(int p) { return *(undefined4 *)(p + 0xa4); }
static inline int ihget_leMatch_00018E20_5_c(int p) { return *(int *)(p + 0xa4); }
static inline undefined4 ihget_leMatch_00018E20_6_c(u8 * p) { return *(undefined4 *)(p + 0x18); }
static inline undefined4 ihget_leMatch_00018E20_7_c(u8 * p) { return *(undefined4 *)(p + 0x58); }
static inline int ihget_leMatch_00018E20_8_c(u8 * p) { return *(int *)(p + 8); }
static inline int ihget_leMatch_00018E20_9_c(u8 * p) { return *(int *)(p + 0x58); }
static inline undefined4 ihget_leMatch_00018E20_10_c(int p) { return *(undefined4 *)(p + 0x5c); }
extern "C" undefined4 sub_DllBattleMatch_00018E20(u8 *param_1)
{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar5_c;
  int iVar6;
  
  iVar3 = ihget_leMatch_00018E20_0_c(param_1);
  if (ihget_leMatch_00018E20_1_c(iVar3) == '\0') {
    sub_DllBattleMatch_000005F4(iVar3,ihget_leMatch_00018E20_2_c(iVar3));
  }
  *(undefined1 *)(iVar3 + 0xc5) = 1;
  iVar3 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar3 + 0xc4) == '\0') {
    sub_DllBattleMatch_000005F4(iVar3,*(undefined4 *)(iVar3 + 0xa4));
  }
  *(undefined1 *)(iVar3 + 0xc4) = 1;
  *(undefined4 *)(ihget_leMatch_00018E20_5_c(iVar3) + 0x88) = 0;
  uVar2 = *(undefined4 *)(ihget_leMatch_00018E20_0_c(param_1) + 0xa4);
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(ihget_leMatch_00018E20_0_c(param_1) + 0xc0);
  sub_DllBattleMatch_0000EB7C(uVar2,0x17);
  if ((iVar3 = sub_DllBattleMatch_00000D9C(ihget_leMatch_00018E20_6_c(param_1))) != 0) {
    sub_DllBattleMatch_00003BF4(ihget_leMatch_00018E20_7_c(param_1),iVar3);
    sub_DllBattleMatch_00003A5C
              (*(Unk_DllGts_vtable_00020780 **)(param_1 + 0x58),iVar3,ihget_leMatch_00018E20_8_c(param_1));
  }
  iVar3 = ihget_leMatch_00018E20_9_c(param_1);
  *(undefined4 *)(iVar3 + 0x7c) = 3;
  sub_DllBattleMatch_0000031C(ihget_leMatch_00018E20_10_c(iVar3),0,3);
  sub_DllBattleMatch_00000324(ihget_leMatch_00018E20_10_c(iVar3),0,3,1,1);
  uVar4 = ihget_leMatch_00018E20_7_c(param_1);
  uVar2 = sub_DllBattleMatch_0000023C(uVar4);
  sub_DllBattleMatch_00000314(uVar2,0,0x11f,1);
  uVar2 = sub_DllBattleMatch_0000023C(uVar4);
  sub_DllBattleMatch_00000314(uVar2,0,0x1cb,1);
  cVar1 = **(char **)(param_1 + 0x1c);
  iVar3 = data_00019068 + 0x9f;
  iVar6 = data_00019068 + 0xa1;
  if (cVar1 == '\x01') {
    sub_DllBattleMatch_000003FC(ihget_leMatch_00018E20_7_c(param_1),0,data_00019068,1);
    uVar4 = ihget_leMatch_00018E20_7_c(param_1);
    uVar2 = sub_DllBattleMatch_0000023C(uVar4);
    sub_DllBattleMatch_00000314(uVar2,0,iVar3,0);
    uVar2 = sub_DllBattleMatch_0000023C(uVar4);
    sub_DllBattleMatch_00000314(uVar2,0,iVar6,0);
  
  sub_DllBattleMatch_000007DC(param_1 + 0x40);
  return 1;
} else {
    if (cVar1 == '\x02') {
      sub_DllBattleMatch_000003FC(ihget_leMatch_00018E20_7_c(param_1),0,data_00019068,2);
    }
    else if (cVar1 != '\x03') { sub_DllBattleMatch_000007DC(param_1 + 0x40); return 1; }
    uVar5 = ihget_leMatch_00018E20_7_c(param_1);
    uVar5_c = uVar5;
    uVar2 = sub_DllBattleMatch_000009B4(ihget_leMatch_00018E20_6_c(param_1));
    sub_DllBattleMatch_000003FC(uVar5_c,0,iVar3,0x3a);
    uVar4 = sub_DllBattleMatch_0000023C(uVar5_c);
    sub_DllBattleMatch_000004C4(uVar4,0,iVar6,0x3b,uVar2,4,0,0,1);
    uVar2 = sub_DllBattleMatch_0000023C(uVar5_c);
    sub_DllBattleMatch_00000314(uVar2,0,iVar3,1);
    uVar2 = sub_DllBattleMatch_0000023C(uVar5_c);
    sub_DllBattleMatch_00000314(uVar2,0,iVar6,1);
  
  sub_DllBattleMatch_000007DC(param_1 + 0x40);
  return 1;
}}

