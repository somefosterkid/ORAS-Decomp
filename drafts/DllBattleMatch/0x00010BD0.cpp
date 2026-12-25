//! DllBattleMatch:0x00010BD0 sub_DllBattleMatch_00010BD0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001C4(int, int);
extern "C" int sub_DllBattleMatch_0000023C(void);
extern "C" int sub_DllBattleMatch_000003D4(int);
extern "C" undefined4 sub_DllBattleMatch_000003DC(void);
extern "C" int sub_DllBattleMatch_000003E4(int, int);
extern "C" undefined4 sub_DllBattleMatch_0000059C(void);
extern "C" int sub_DllBattleMatch_000005CC(int, int);
extern "C" int sub_DllBattleMatch_000005D4(int);
extern "C" int sub_DllBattleMatch_000005DC(void);
extern "C" int sub_DllBattleMatch_0000061C(int, int, undefined4 *);
extern "C" int sub_DllBattleMatch_00000624(int, int);
extern "C" int sub_DllBattleMatch_0000062C(int, int, int);
extern "C" int sub_DllBattleMatch_00000634(...);
extern "C" int sub_DllBattleMatch_0000063C(...);
extern "C" int sub_DllBattleMatch_00000644(int, int);
extern "C" int sub_DllBattleMatch_00000914(int, int, int);
extern "C" undefined4 sub_DllBattleMatch_000009FC(...);
extern "C" int sub_DllBattleMatch_00000A0C(...);
extern "C" int sub_DllBattleMatch_00000B7C(int, int, undefined4 *);
extern "C" int sub_DllBattleMatch_00000B84(int, int, int, int);
extern "C" void sub_DllBattleMatch_0000ED6C(int param_1,undefined4 param_2,undefined4 param_3);
extern undefined4 data_00010ED4;
extern int data_0001ED40;
extern "C" bool sub_DllBattleMatch_00010BD0(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 auStack_18 [2];
  
  switch(*(undefined4 *)(param_1 + 0x38)) {
  case 0:
    uVar3 = sub_DllBattleMatch_0000059C();
    auStack_18[0] = 0x14;
    uStack_20 = data_00010ED4;
    uStack_1c = 0;
    iVar2 = sub_DllBattleMatch_0000061C(*(undefined4 *)(param_1 + 0x60),uVar3,&uStack_20);
    if (iVar2 == 1) {
      *(undefined4 *)(param_1 + 0x38) = 4;
      *(undefined1 *)(param_1 + 0x70) = 1;
      goto LAB_00010e8c;
    }
    goto code_r0x00010c40;
  case 1:
    auStack_18[0] = 100;
    uStack_1c = 0;
    uStack_20 = data_00010ED4;
    iVar2 = sub_DllBattleMatch_00000B7C(*(undefined4 *)(param_1 + 0x60),0,&uStack_20);
    if (iVar2 == 1) {
      *(undefined4 *)(param_1 + 0x38) = 4;
      *(undefined1 *)(param_1 + 0x70) = 0;
      goto LAB_00010e8c;
    }
    goto code_r0x00010c40;
  case 2:
    iVar2 = sub_DllBattleMatch_00000624
                      (*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x6c));
    if (iVar2 == 0) goto code_r0x00010c40;
code_r0x00010cb4:
    uVar3 = 4;
    break;
  case 3:
    uVar3 = sub_DllBattleMatch_000009FC(auStack_18,&data_0001ED40);
    uVar1 = sub_DllBattleMatch_000009FC(&uStack_20,&data_0001ED40);
    iVar2 = sub_DllBattleMatch_00000B84
                      (*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x6c),uVar1,uVar3);
    sub_DllBattleMatch_00000A0C(&uStack_20);
    sub_DllBattleMatch_00000A0C(auStack_18);
    if (iVar2 == 1) goto code_r0x00010cb4;
code_r0x00010c40:
    uVar3 = 9;
    break;
  default:
    goto LAB_00010e8c;
  case 5:
    sub_DllBattleMatch_0000062C(*(undefined4 *)(param_1 + 100),0,5);
    uVar3 = 6;
    break;
  case 6:
    if (*(char *)(param_1 + 0x68) != '\x01') goto LAB_00010e8c;
    uVar3 = 7;
    *(undefined1 *)(param_1 + 0x68) = 0;
    break;
  case 7:
    iVar2 = **(int **)(param_1 + 8);
    uVar3 = sub_DllBattleMatch_000003DC();
    sub_DllBattleMatch_000003E4(uVar3,1);
    sub_DllBattleMatch_00000634(((int *)"") + iVar2,0, 0);
    sub_DllBattleMatch_00000914(iVar2 + 0x3994,1,0);
    sub_DllBattleMatch_0000063C(((int *)"") + iVar2,5);
    sub_DllBattleMatch_00000644(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    *(undefined1 *)(param_1 + 0x50) = 1;
    uVar3 = 8;
    break;
  case 8:
    iVar2 = sub_DllBattleMatch_000003D4(*(undefined4 *)(param_1 + 8));
    if (iVar2 != 0) {
      if (iVar2 != 1) {
        *(undefined1 *)(param_1 + 0x50) = 0;
      }
      goto LAB_00010e8c;
    }
    *(undefined1 *)(param_1 + 0x50) = 0;
    uVar3 = sub_DllBattleMatch_000003DC();
    sub_DllBattleMatch_000003E4(uVar3,0);
    sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x5c),0x70,1);
    iVar2 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar2 + 0xd0) = 0;
    uVar3 = 10;
    sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar2 + 0xcc),0);
    break;
  case 9:
    sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x5c),0x1d,1);
    iVar2 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar2 + 0xd0) = 0;
    sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar2 + 0xcc), 0);
    uVar3 = 10;
    break;
  case 10:
    uVar3 = *(undefined4 *)(param_1 + 0x5c);
    sub_DllBattleMatch_000005D4(uVar3);
    sub_DllBattleMatch_0000023C();
    iVar2 = sub_DllBattleMatch_000005DC();
    if (iVar2 != 4) goto LAB_00010e8c;
    sub_DllBattleMatch_000001C4(uVar3,1);
    if (*(char *)(param_1 + 0x48) == '\0') {
      *(undefined1 *)(param_1 + 0x48) = 3;
    }
    *(undefined1 *)(param_1 + 0x3c) = 1;
    *(undefined1 *)(param_1 + 0x4a) = 7;
    uVar3 = 0xb;
  }
  *(undefined4 *)(param_1 + 0x38) = uVar3;
LAB_00010e8c:
  return *(char *)(param_1 + 0x3c) == '\x01';
}

