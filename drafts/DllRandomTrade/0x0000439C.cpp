//! DllRandomTrade:0x0000439C sub_DllRandomTrade_0000439C
#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_DllRandomTrade_00000198(int, int);
extern "C" undefined4 sub_DllRandomTrade_00000210(int);
extern "C" undefined4 sub_DllRandomTrade_00000228(undefined4 *, int);
extern "C" undefined4 *sub_DllRandomTrade_00000428(int, int);
extern "C" int sub_DllRandomTrade_00000470(void);
extern "C" undefined4 *sub_DllRandomTrade_000008C0(Unk_main_vtable_005D4794 *);
extern "C" int sub_DllRandomTrade_000008C8(undefined4 *);
extern "C" int sub_DllRandomTrade_000008D0(int, int);
extern "C" int sub_DllRandomTrade_000008D8(void);
extern "C" int sub_DllRandomTrade_000008E0(...);
extern "C" int sub_DllRandomTrade_0000439C(Unk_main_vtable_005D4794 *param_1,undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  puVar1 = (undefined4 *)sub_DllRandomTrade_000008C0(param_1);
  *puVar1 = 22000;
  puVar1[8] = 0x54e8;
  iVar2 = sub_DllRandomTrade_000008C8(puVar1 + 0x1dd);
  iVar2 = sub_DllRandomTrade_000008D0(iVar2 + 0x34, 0);
  *(undefined4 *)(iVar2 + -0x44) = *param_2;
  *(undefined4 *)(iVar2 + -0x40) = param_2[1];
  sub_DllRandomTrade_00000470();
  sub_DllRandomTrade_000008D8();
  puVar1 = (undefined4 *)sub_DllRandomTrade_00000428(*(undefined4 *)(iVar2 + -0x44),0x38);
  *(undefined4 **)(iVar2 + -0x1c) = puVar1;
  uVar4 = param_2[1];
  uVar5 = param_2[2];
  uVar6 = param_2[3];
  uVar7 = param_2[4];
  uVar8 = param_2[5];
  uVar9 = param_2[6];
  uVar10 = param_2[7];
  *puVar1 = *param_2;
  puVar1[1] = uVar4;
  puVar1[2] = uVar5;
  puVar1[3] = uVar6;
  puVar1[4] = uVar7;
  puVar1[5] = uVar8;
  puVar1[6] = uVar9;
  puVar1[7] = uVar10;
  uVar4 = param_2[9];
  uVar5 = param_2[10];
  uVar6 = param_2[0xb];
  uVar7 = param_2[0xc];
  uVar8 = param_2[0xd];
  puVar1[8] = param_2[8];
  puVar1[9] = uVar4;
  puVar1[10] = uVar5;
  puVar1[0xb] = uVar6;
  puVar1[0xc] = uVar7;
  puVar1[0xd] = uVar8;
  *(undefined4 *)(iVar2 + 1952) =
       *(undefined4 *)(*(int *)(*(int *)(*(int *)(iVar2 + -0x1c) + 0x2c) + 0x14) + 0x1c);
  puVar1 = (undefined4 *)sub_DllRandomTrade_00000198(0x20,*(undefined4 *)(iVar2 + -0x44));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x54ac;
  }
  *(undefined4 **)(iVar2 + -0x14) = puVar1;
  uVar4 = 0;
  iVar3 = sub_DllRandomTrade_00000198(0x10,*(undefined4 *)(iVar2 + -0x44));
  if (iVar3 != 0) {
    uVar4 = sub_DllRandomTrade_00000228(iVar3,*(undefined4 *)(iVar2 + -0x44));
  }
  *(undefined4 *)(iVar2 + -0x780) = uVar4;
  iVar3 = sub_DllRandomTrade_00000198(0x10,*(undefined4 *)(iVar2 + -0x44));
  if (iVar3 != 0) {
    uVar4 = sub_DllRandomTrade_00000228(iVar3,*(undefined4 *)(iVar2 + -0x44));
  } else {
    uVar4 = 0;
  }
  *(undefined4 *)(iVar2 + -0x77c) = uVar4;
  iVar3 = sub_DllRandomTrade_00000198(0x180,*(undefined4 *)(iVar2 + -0x44));
  uVar4 = 0;
  if (iVar3 != 0) {
    uVar4 = sub_DllRandomTrade_00000210(0);
  }
  *(undefined4 *)(iVar2 + -0x778) = uVar4;
  uVar4 = sub_DllRandomTrade_000008E0
                    (*(undefined4 *)
                      (*(int *)(*(int *)(*(int *)(iVar2 + -0x1c) + 0x2c) + 0x14) + 0x38));
  *(undefined4 *)(iVar2 + 0xe0) = uVar4;
  *(int *)(iVar2 + -0x784) = iVar2 + -0x7a8;
  *(undefined4 *)(iVar2 + -0x774) = param_2[5];
  *(undefined1 *)(iVar2 + 0xe8) = 0;
  *(undefined1 *)(iVar2 + -0x48) = 0;
  return iVar2 + -0x7a8;
}

