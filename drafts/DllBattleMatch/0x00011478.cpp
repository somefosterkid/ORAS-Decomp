//! DllBattleMatch:0x00011478 sub_DllBattleMatch_00011478
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattleMatch_000001BC(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattleMatch_000001C4(int, int);
extern "C" int sub_DllBattleMatch_0000023C(void);
extern "C" int sub_DllBattleMatch_0000031C(int, int, int, int);
extern "C" int sub_DllBattleMatch_00000324(int, int, int, int, int);
extern "C" int sub_DllBattleMatch_000003D4(int);
extern "C" undefined4 sub_DllBattleMatch_000003DC(void);
extern "C" int sub_DllBattleMatch_000003E4(int, int);
extern "C" int sub_DllBattleMatch_000005CC(int, int);
extern "C" int sub_DllBattleMatch_000005D4(int);
extern "C" int sub_DllBattleMatch_000005DC(s32);
extern "C" int sub_DllBattleMatch_0000063C(...);
extern "C" int sub_DllBattleMatch_00000644(int, int);
extern "C" undefined4 sub_DllBattleMatch_000006C4(void);
extern "C" int sub_DllBattleMatch_000006EC(int, int);
extern "C" undefined4 sub_DllBattleMatch_000006F4(...);
extern "C" undefined4 sub_DllBattleMatch_000006FC(int);
extern "C" int sub_DllBattleMatch_00000704(int, int, int, int, int, int);
extern "C" int sub_DllBattleMatch_00000914(...);
extern "C" int sub_DllBattleMatch_00000A7C(int, int);
extern "C" int sub_DllBattleMatch_00000A84(int, int);
extern "C" void sub_DllBattleMatch_0000CE24(undefined4 param_1,undefined4 param_2,undefined4 param_3);
extern "C" int sub_DllBattleMatch_0000E74C(int param_1,int param_2);
extern "C" void sub_DllBattleMatch_0000ED6C(int param_1,undefined4 param_2,undefined4 param_3);
extern "C" undefined4 sub_DllBattleMatch_00011970(int param_1);
extern int data_000171D0;
extern "C" bool sub_DllBattleMatch_00011478(int param_1)
{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar3_c;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  
  iVar4 = *(int *)(param_1 + 0x18);
  bVar6 = iVar4 == 0;
  if (bVar6) {
    iVar4 = *(int *)(param_1 + 0x38);
  }
  if (bVar6 && iVar4 == 0) {
    *(undefined4 *)(param_1 + 0x38) = 2;
  }
  switch(*(undefined4 *)(param_1 + 0x38)) {
  case 0:
    uVar5 = sub_DllBattleMatch_000006C4();
    uVar3 = sub_DllBattleMatch_000006F4(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x129a0);
    uVar3_c = uVar3;
    uVar5 = sub_DllBattleMatch_000006FC(uVar5);
    iVar4 = sub_DllBattleMatch_00000704
                      (*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0xc),
                       *(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74),uVar5,uVar3_c);
    sub_DllBattleMatch_000006EC(*(undefined4 *)(param_1 + 0x6c),param_1 + 0x54);
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 0x38) = 5;
    }
    else {
      *(undefined4 *)(param_1 + 0x38) = 1;
    }
    break;
  case 1:
    uVar5 = sub_DllBattleMatch_00011970(param_1);
    { *(undefined4 *)(param_1 + 0x38) = uVar5; break; }
  case 2:
    if (1 < (byte)(*(undefined1 **)(param_1 + 0x1c))[0xc]) {
      **(undefined1 **)(param_1 + 0x1c) = 3;
      iVar4 = sub_DllBattleMatch_0000E74C(param_1,0xff);
      if (iVar4 != 0) {
        sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x5c),0x58,1);
        iVar4 = *(int *)(param_1 + 0x14);
        *(undefined1 *)(iVar4 + 0xd0) = 0;
        sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar4 + 0xcc),0);
        break;
      }
    }
    switch(*(undefined1 *)(*(int *)(param_1 + 0x1c) + 0xc)) {
    case 0:
    case 6:
      sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x5c),0x6e,1);
      iVar4 = *(int *)(param_1 + 0x14);
      *(undefined1 *)(iVar4 + 0xd0) = 0;
      sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar4 + 0xcc),0);
      *(undefined4 *)(param_1 + 0x38) = 6;
      break;
    case 5:
      sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x5c),0x6f,1);
      iVar4 = *(int *)(param_1 + 0x14);
      *(undefined1 *)(iVar4 + 0xd0) = 0;
      sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar4 + 0xcc),0);
      *(undefined4 *)(param_1 + 0x38) = 6;
      break;
    case 1:
      cVar1 = *(char *)(param_1 + 0x48);
      uVar2 = 0x23;
      { if (cVar1 == '\0') { *(undefined1 *)(param_1 + 0x48) = uVar2; } *(undefined1 *)(param_1 + 0x3c) = 1; *(undefined4 *)(param_1 + 0x38) = 7; break; }
    case 2:
      iVar4 = *(int *)(param_1 + 0x60);
      *(undefined4 *)(iVar4 + 0x7c) = 0;
      sub_DllBattleMatch_0000031C(*(undefined4 *)(iVar4 + 0x5c),0,0,0);
      sub_DllBattleMatch_00000324(*(undefined4 *)(iVar4 + 0x5c),0,0,1,1);
      uVar5 = sub_DllBattleMatch_00000A7C
                        (*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0xc));
      *(undefined4 *)(param_1 + 0x90) = uVar5;
      uVar5 = sub_DllBattleMatch_00000A84
                        (*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0xc));
      *(undefined4 *)(param_1 + 0x94) = uVar5;
      sub_DllBattleMatch_0000CE24
                (*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x90),uVar5);
      cVar1 = *(char *)(param_1 + 0x48);
      uVar2 = 0x10;
      if (cVar1 == '\0') {
        *(undefined1 *)(param_1 + 0x48) = uVar2;
      }
      *(undefined1 *)(param_1 + 0x3c) = 1;
      *(undefined4 *)(param_1 + 0x38) = 7;
      break;
    case 3:
    case 4:
      iVar4 = *(int *)(param_1 + 0x60);
      *(undefined4 *)(iVar4 + 0x7c) = 0;
      sub_DllBattleMatch_0000031C(*(undefined4 *)(iVar4 + 0x5c),0,0,0);
      sub_DllBattleMatch_00000324(*(undefined4 *)(iVar4 + 0x5c),0,0,1,1);
      uVar5 = sub_DllBattleMatch_00000A7C
                        (*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0xc));
      *(undefined4 *)(param_1 + 0x90) = uVar5;
      uVar5 = sub_DllBattleMatch_00000A84
                        (*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0xc));
      *(undefined4 *)(param_1 + 0x94) = uVar5;
      sub_DllBattleMatch_0000CE24
                (*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x90),uVar5);
      if (*(char *)(param_1 + 0x48) == '\0') {
        *(undefined1 *)(param_1 + 0x48) = 0x22;
      }
      *(undefined1 *)(param_1 + 0x3c) = 1;
      goto code_r0x000118c4;
    case 7:
      *(undefined4 *)(param_1 + 0x38) = 3;
      break;
    default:
      sub_DllBattleMatch_000001BC(0, 0, 0);
      *(undefined4 *)(param_1 + 0x38) = 5;
      break;
    }
    break;
  case 3:
    iVar4 = **(int **)(param_1 + 8);
    uVar5 = sub_DllBattleMatch_000003DC();
    sub_DllBattleMatch_000003E4(uVar5,1);
    sub_DllBattleMatch_00000914(**(int **)(param_1 + 8) + 0x3994,1,0);
    sub_DllBattleMatch_0000063C(&data_000171D0 + iVar4,7);
    sub_DllBattleMatch_00000644(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    uVar5 = 4;
    *(undefined1 *)(param_1 + 0x50) = 1;
    *(undefined4 *)(param_1 + 0x38) = uVar5;
    break;
  case 4:
    iVar4 = sub_DllBattleMatch_000003D4(*(undefined4 *)(param_1 + 8));
    if (iVar4 == 0) {
      *(undefined1 *)(param_1 + 0x50) = 0;
      uVar5 = sub_DllBattleMatch_000003DC();
      sub_DllBattleMatch_000003E4(uVar5,0);
      sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x5c),0x7d,1);
      iVar4 = *(int *)(param_1 + 0x14);
      *(undefined1 *)(iVar4 + 0xd0) = 0;
      sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar4 + 0xcc),0);
      *(undefined4 *)(param_1 + 0x38) = 6;
    }
    else if (iVar4 != 1) {
      *(undefined1 *)(param_1 + 0x50) = 0;
    }
    break;
  case 5:
    sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x5c),0x1d,1);
    iVar4 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar4 + 0xd0) = 0;
    sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar4 + 0xcc),0);
    *(undefined4 *)(param_1 + 0x38) = 6;
    break;
  case 6:
    uVar5 = *(undefined4 *)(param_1 + 0x5c);
    sub_DllBattleMatch_000005D4(uVar5);
    s32 afret0 = sub_DllBattleMatch_0000023C();
    iVar4 = sub_DllBattleMatch_000005DC(afret0);
    if (iVar4 != 4) break;
    sub_DllBattleMatch_000001C4(uVar5,1);
    if (*(char *)(param_1 + 0x48) == '\0') {
      *(undefined1 *)(param_1 + 0x48) = 3;
    }
    *(undefined1 *)(param_1 + 0x3c) = 1;
    *(undefined1 *)(param_1 + 0x4a) = 7;
code_r0x000118c4:
    *(undefined4 *)(param_1 + 0x38) = 7;
  }
  return *(char *)(param_1 + 0x3c) == '\x01';
}

