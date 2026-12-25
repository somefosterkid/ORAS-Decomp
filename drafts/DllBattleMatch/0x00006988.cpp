//! DllBattleMatch:0x00006988 sub_DllBattleMatch_00006988
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001BC(int, int);
extern "C" int sub_DllBattleMatch_000001C4(int, int);
extern "C" int sub_DllBattleMatch_0000023C(void);
extern "C" undefined4 sub_DllBattleMatch_000005AC(int, int);
extern "C" int sub_DllBattleMatch_000005CC(int);
extern "C" int sub_DllBattleMatch_000005D4(int);
extern "C" int sub_DllBattleMatch_000005DC(void);
extern "C" int sub_DllBattleMatch_0000076C(...);
extern "C" int sub_DllBattleMatch_00000774(int, int, int, int);
extern "C" int sub_DllBattleMatch_0000ED6C(int, int, int);
extern int data_000171BC;
extern "C" void sub_DllBattleMatch_00006988(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  switch(*(undefined4 *)(param_1 + 0x38)) {
  case 1:
  case 2:
  case 4:
  case 5:
  case 6:
  case 8:
  case 10:
  case 11:
  default:
    goto code_r0x00006988;
  case 0:
    *(undefined4 *)(param_1 + 0x38) = 7;
  case 7:
    iVar1 = sub_DllBattleMatch_0000076C(&data_000171BC + **(int **)(*(int *)(param_1 + 4) + 0x1c),0);
    if (iVar1 == 0) {
      sub_DllBattleMatch_000001BC(0,0);
      uVar2 = 0xc;
    }
    else {
      uVar2 = sub_DllBattleMatch_000005AC(iVar1,0x19);
      iVar1 = sub_DllBattleMatch_00000774
                        (*(undefined4 *)(param_1 + 0x74),uVar2,*(undefined4 *)(param_1 + 0x68),
                         *(undefined4 *)(param_1 + 0x6c));
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x38) = 0xc;
code_r0x00006988:
        return;
      }
      uVar2 = 8;
    }
    break;
  case 0xc:
    sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x58),0x1d,1);
    iVar1 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar1 + 0xd0) = 0;
    sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar1 + 0xcc));
    uVar2 = 0xd;
    break;
  case 0xd:
    uVar2 = *(undefined4 *)(param_1 + 0x58);
    sub_DllBattleMatch_000005D4(uVar2);
    sub_DllBattleMatch_0000023C();
    iVar1 = sub_DllBattleMatch_000005DC();
    if (iVar1 != 4) {
      return;
    }
    sub_DllBattleMatch_000001C4(uVar2,1);
    if (*(char *)(param_1 + 0x48) == '\0') {
      *(undefined1 *)(param_1 + 0x48) = 1;
    }
    *(undefined1 *)(param_1 + 0x3c) = 1;
    *(undefined1 *)(param_1 + 0x4a) = 7;
    return;
  case 3:
    *(undefined4 *)(param_1 + 0x38) = 9;
  case 9:
    uVar2 = 0xe;
    break;
  case 0xe:
    if (*(char *)(param_1 + 0x48) == '\0') {
      *(undefined1 *)(param_1 + 0x48) = 0x24;
    }
    *(undefined1 *)(param_1 + 0x3c) = 1;
    return;
  }
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  return;
}

