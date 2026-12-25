//@flags: fpreg
//! DllTradelist:0x0000A900 sub_DllTradelist_0000A900
#include "types.h"
static inline int int3_(u32 x) { return (int)(x << 8) >> 8; }   // Ghidra's 3-byte signed

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_000001F0(u32 size, void* heap);
extern "C" undefined4 sub_DllTradelist_000007D8(int);
extern "C" undefined4 sub_DllTradelist_000009F8(void);
extern "C" int sub_DllTradelist_00000A00(int, int, int);
extern "C" int sub_DllTradelist_00000A08(...);
extern "C" undefined4 sub_DllTradelist_00000A10(int, int, undefined4 *, int);
extern "C" int sub_DllTradelist_00000A18(int, int, int, int *, int, int);
extern "C" int *sub_DllTradelist_00000A20(void);
extern "C" int sub_DllTradelist_00000A28(...);
extern "C" int sub_DllTradelist_00000A30(...);
extern "C" int sub_DllTradelist_00000A38(int, int, int, int, int, int, int, int);
extern "C" int sub_DllTradelist_00000A40(int);
extern "C" int sub_DllTradelist_00000A48(int, int, int, int, int, int);
extern "C" int sub_DllTradelist_00000A50(int, int);
extern "C" undefined4 sub_DllTradelist_00000A58(int);
extern "C" int sub_DllTradelist_00000A60(...);
extern u32 *data_005A5700;
extern u32 *data_005A5704;
extern u32 *data_005A5708;
extern u32 *data_005A570C;
extern u8 data_DllTradelist_0000D400[];
extern "C" void sub_DllTradelist_00000BA8();
extern int data_00001228;
extern "C" void sub_DllTradelist_0000A900(int param_1,int param_2,undefined4 param_3)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iStack_178;
  int iStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  int iStack_168;
  int iStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  bool bStack_148;
  undefined3 uStack_147;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_104;
  undefined4 uStack_e0;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  iStack_30 = param_1;
  iStack_2c = param_2;
  uStack_28 = param_3;
  iVar1 = sub_DllTradelist_000001F0(0x4c,*(void **)(param_2 + 4));
  if (iVar1 != 0) {
    uVar2 = sub_DllTradelist_000009F8();
  } else {
    uVar2 = 0;
  }
  *(undefined4 *)(param_1 + 0xb6c) = uVar2;
  sub_DllTradelist_00000A00(uVar2,param_2,0);
  uStack_78 = 0x100;
  uStack_74 = 8;
  uStack_70 = 8;
  uStack_64 = 0x100;
  uStack_6c = 8;
  uStack_68 = 4;
  uStack_60 = 8;
  uStack_5c = 8;
  uStack_58 = 8;
  uStack_54 = 8;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 1;
  puStack_44 = (undefined4 *)0x0;
  uStack_40 = 2;
  uStack_3c = 0;
  sub_DllTradelist_00000A08(&uStack_140,((int)&sub_DllTradelist_00000BA8),100,2);
  uStack_140 = 0x400;
  uStack_13c = 0x400;
  uStack_130 = 0x40;
  uStack_134 = 0x400;
  uStack_12c = 0x40;
  uStack_128 = 0x40;
  uStack_11c = 0x40;
  uStack_124 = 0x40;
  uStack_120 = 0x40;
  puStack_44 = &uStack_140;
  uStack_104 = 0x400;
  uStack_e0 = 0x80;
  uStack_74 = 0x10;
  uStack_40 = 6;
  iVar1 = sub_DllTradelist_000001F0(0x54,*(void **)(param_2 + 4));
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = sub_DllTradelist_00000A10(iVar1,*(undefined4 *)(param_2 + 0x10),&uStack_78,0);
  }
  iVar1 = 0x0U;
  *(undefined4 *)(*(int *)(param_1 + 0xb6c) + 0x38) = uVar2;
  uStack_160 = *(undefined4 *)(data_DllTradelist_0000D400 + 0x88);
  uStack_15c = *(undefined4 *)(data_DllTradelist_0000D400 + 0x8c);
  uStack_154 = *(undefined4 *)(data_DllTradelist_0000D400 + 0x94);
  iStack_178 = iVar1;
  iStack_174 = iVar1;
  uStack_170 = 0x3F800000U;
  iStack_16c = iVar1;
  iStack_168 = iVar1;
  iStack_164 = iVar1;
  uStack_158 = *data_005A5700;
  uStack_150 = *data_005A5704;
  uStack_14c = *data_005A5708;
  bStack_148 = ((u32)(int3_((uint)*(undefined4 *)(data_DllTradelist_0000D400 + 0xa0) >> 8)) << 8 | (u32)(u8)(*data_005A570C != 0));
  sub_DllTradelist_00000A18(*(undefined4 *)(param_1 + 0xb6c),param_2,1,&iStack_178,0,0);
  iVar3 = sub_DllTradelist_000001F0(0xb0,*(void **)(param_2 + 4));
  piVar4 = (int *)0x0;
  if (iVar3 != 0) {
    piVar4 = (int *)sub_DllTradelist_00000A20();
  }
  (**(code **)(*piVar4 + 100))
            (piVar4,*(undefined4 *)(param_2 + 0x10),&iStack_178,&iStack_16c,(int)bStack_148);
  piVar5 = piVar4;
  if ((int *)piVar4[0x25] != (int *)0x0) {
    piVar5 = (int *)piVar4[0x25];
  }
  sub_DllTradelist_00000A28(piVar5);
  piVar4[0x2a] = iVar1;
  sub_DllTradelist_00000A30(*(undefined4 *)(*(int *)(param_1 + 0xb6c) + 0x38),piVar4,0);
  *(int **)(param_1 + 0xf18) = piVar4;
  uVar2 = sub_DllTradelist_000007D8(param_1);
  sub_DllTradelist_00000A38(*(undefined4 *)(param_1 + 0xb6c),uVar2,1,param_2,1,2,1,1);
  sub_DllTradelist_00000A40(*(undefined4 *)(param_1 + 0xb6c));
  iVar1 = sub_DllTradelist_000001F0(0x40,*(void **)(param_1 + 0x88));
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = sub_DllTradelist_00000A48
                      (iVar1,*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x90),
                       *(undefined4 *)(param_1 + 0x94),uStack_28,1);
  }
  *(undefined4 *)(param_1 + 0x130) = uVar2;
  sub_DllTradelist_00000A50(uVar2,param_1 + 0x7c);
  *(undefined1 *)(param_1 + 0x134) = 0;
  *(undefined1 *)(param_1 + 0x135) = 0;
  uVar2 = sub_DllTradelist_00000A58(*(undefined4 *)(param_1 + 0x130));
  *(undefined4 *)(param_1 + 0x10e0) = uVar2;
  *(undefined4 *)(param_1 + 0x10e4) = 0;
  *(undefined4 *)(param_1 + 0x10e8) = 0;
  sub_DllTradelist_00000A60(param_1 + 0x1100,0,0x20,0x18,0xac,0xa4,1);
  sub_DllTradelist_00000A60(param_1 + 0x1194,0,0xe8,0x18,0x174,0xa4,0);
  sub_DllTradelist_00000A60(&data_00001228 + param_1,0,0x100,8,0x164,0x6c,0);
  *(undefined1 *)(param_1 + 0x1130) = 0;
  *(undefined1 *)(param_1 + 0x11c4) = 0;
  *(undefined1 *)(param_1 + 0x1258) = 0;
  return;
}

