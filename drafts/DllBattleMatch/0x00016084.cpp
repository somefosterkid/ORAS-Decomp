//! DllBattleMatch:0x00016084 sub_DllBattleMatch_00016084
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_00000414(int, int, int);
extern "C" int sub_DllBattleMatch_000007DC(int);
extern "C" undefined4 sub_DllBattleMatch_000009D4(int);
extern "C" int sub_DllBattleMatch_000009DC(int, int);
extern "C" int sub_DllBattleMatch_000009E4(int, int);
extern "C" int sub_DllBattleMatch_00000BB4(int);
extern "C" int sub_DllBattleMatch_00000BC4(int);
extern "C" int *sub_DllBattleMatch_00000BDC(int, int);
extern "C" int sub_DllBattleMatch_00000BE4(int *, int);
extern "C" int sub_DllBattleMatch_00000BEC(int *, int, int, s32);
extern "C" int sub_DllBattleMatch_00000BF4(...);
extern "C" int sub_DllBattleMatch_00000BFC(int);
extern "C" undefined4 sub_DllBattleMatch_00000C0C(int);
extern "C" int sub_DllBattleMatch_00000C2C(undefined1 *, int, int);
extern "C" int sub_DllBattleMatch_00000CB4(...);
extern "C" int sub_DllBattleMatch_00000CBC(int);
extern "C" undefined4 sub_DllBattleMatch_00000CC4(int);
extern "C" int sub_DllBattleMatch_0000EB04(int param_1,uint param_2);
extern "C" int sub_DllBattleMatch_00016358(int param_1);
static bool sub_DllBattleMatch_00016084_body(int param_1, s32 k0) {
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  switch(*(undefined4 *)(param_1 + 0x38)) {
  case 0:
    iVar4 = sub_DllBattleMatch_00000BF4
                      (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(*(int *)(param_1 + 4) + 0x1c)
                       ,*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
    if (iVar4 != 0) {
      *(undefined4 *)(param_1 + 0x38) = 1;
    }
    { if (!(*(char *)(param_1 + 0x3c) == '\x01')) return 0; return 1; }
  case 1:
    iVar4 = sub_DllBattleMatch_00000BFC(*(undefined4 *)(param_1 + 0x18));
    if (iVar4 == 0) { if (!(*(char *)(param_1 + 0x3c) == '\x01')) return 0; return 1; }
    if (**(char **)(param_1 + 0x1c) != '\x01' && **(char **)(param_1 + 0x1c) != '\x02')
    goto code_r0x00016154;
    uVar3 = 2;
    break;
  case 2:
    iVar4 = sub_DllBattleMatch_00000CB4
                      (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(*(int *)(param_1 + 0x1c) + 4)
                       ,*(undefined4 *)(*(int *)(param_1 + 0x1c) + 8));
    if (iVar4 == 0) { if (!(*(char *)(param_1 + 0x3c) == '\x01')) return 0; return 1; }
    uVar3 = 3;
    break;
  case 3:
    iVar4 = sub_DllBattleMatch_00000CBC(*(undefined4 *)(param_1 + 0x18));
    if (iVar4 == 0) { if (!(*(char *)(param_1 + 0x3c) == '\x01')) return 0; return 1; }
    uVar3 = 4;
    break;
  case 4:
    iVar4 = sub_DllBattleMatch_00016358(param_1);
    if (iVar4 != 0) {
code_r0x00016154:
      *(undefined4 *)(param_1 + 0x38) = k0;
      { if (!(*(char *)(param_1 + 0x3c) == '\x01')) return 0; return 1; }
    }
    { int sb0 = param_1 + 0x40; cVar1 = *(char *)(sb0 + 0x8);
    goto joined_r0x00016324;
  case 5:
    iVar4 = sub_DllBattleMatch_00000414(0xa0,*(undefined4 *)(param_1 + 0xc),1);
    piVar2 = (int *)0x0;
    if (iVar4 != 0) {
      piVar2 = (int *)sub_DllBattleMatch_00000BDC(iVar4,*(undefined4 *)(param_1 + 0xc));
    }
    sub_DllBattleMatch_00000BE4(piVar2,*(undefined4 *)(param_1 + 0x24));
    uVar3 = sub_DllBattleMatch_00000C0C(*(undefined4 *)(param_1 + 0x18));
    iVar4 = sub_DllBattleMatch_00000BEC(piVar2,uVar3,0, 0);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    if (iVar4 == 0) {
      uStack_20 = *(undefined1 *)(*(int *)(param_1 + 0x24) + 6);
      uStack_1f = *(undefined1 *)(*(int *)(param_1 + 0x24) + 7);
      uStack_1e = *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x18d);
      uStack_1d = *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x196);
      uStack_1c = *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x197);
      uStack_1b = *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x199);
      uStack_1a = *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x19a);
      uStack_19 = *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x19b);
      uVar3 = sub_DllBattleMatch_00000CC4(*(undefined4 *)(param_1 + 0x18));
      iVar4 = sub_DllBattleMatch_00000C2C(&uStack_20,uVar3,8);
      if (iVar4 == 0) {
        sub_DllBattleMatch_00000BC4(*(undefined4 *)(param_1 + 0x18));
        uVar3 = 6;
        break;
      }
    }
    cVar1 = *(char *)(sb0 + 0x8);
    goto joined_r0x00016324;
  case 6:
    uVar3 = sub_DllBattleMatch_000009D4(*(undefined4 *)(param_1 + 0x18));
    sub_DllBattleMatch_000009DC(uVar3,0x16);
    *(undefined4 *)(param_1 + 0x38) = 7;
    sub_DllBattleMatch_000007DC(param_1 + 0x40);
    { if (!(*(char *)(param_1 + 0x3c) == '\x01')) return 0; return 1; }
  case 7:
    uVar3 = sub_DllBattleMatch_000009D4(*(undefined4 *)(param_1 + 0x18));
    iVar4 = sub_DllBattleMatch_000009E4(uVar3,0x16);
    if (iVar4 != 0) {
      if (*(char *)(sb0 + 0x8) == '\0') {
        *(undefined1 *)(sb0 + 0x8) = 0x1d;
      }
      *(undefined1 *)(param_1 + 0x3c) = 1;
    }
    iVar4 = sub_DllBattleMatch_0000EB04(param_1,((int)0xE5D4003C));
    if (iVar4 == 0) { if (!(*(char *)(param_1 + 0x3c) == '\x01')) return 0; return 1; }
    iVar4 = 0;
    do {
      sub_DllBattleMatch_00000BB4(*(undefined4 *)(param_1 + 0x18));
      iVar4 = iVar4 + 1;
    } while (iVar4 < 2);
    cVar1 = *(char *)(sb0 + 0x8);
joined_r0x00016324:
    if (cVar1 == '\0') {
      *(undefined1 *)(sb0 + 0x8) = 0x1a;
    } }
    *(undefined1 *)(param_1 + 0x3c) = 1;
  default:
    { if (!(*(char *)(param_1 + 0x3c) == '\x01')) return 0; return 1; }
  }
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  if (!(*(char *)(param_1 + 0x3c) == '\x01')) return 0; return 1;
}

extern "C" bool sub_DllBattleMatch_00016084(int param_1) {
    return sub_DllBattleMatch_00016084_body(param_1, 5);
}

