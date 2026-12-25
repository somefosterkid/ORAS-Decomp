//! DllBattleMatch:0x0000E74C sub_DllBattleMatch_0000E74C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001BC(...);
extern "C" int sub_DllBattleMatch_0000076C(...);
extern "C" int sub_DllBattleMatch_00000B24(...);
extern "C" int sub_DllBattleMatch_00000B2C(...);
extern "C" int sub_DllBattleMatch_00000B34(...);
extern "C" int sub_DllBattleMatch_00000B3C(...);
extern int data_000171BC;
//! DllBattleMatch:0x0000E74C sub_DllBattleMatch_0000E74C
extern "C" undefined4 sub_DllBattleMatch_0000E74C(u8 *param_1,int param_2)
{
  u8 cVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(char *)(*(int *)(param_1 + 0x1c) + 1) = (char)param_2;
  cVar1 = **(char **)(param_1 + 0x1c);
  if (cVar1 == '\x03') {
    iVar2 = sub_DllBattleMatch_0000076C(&data_000171BC + **(int **)(param_1 + 8),0);
    if (iVar2 != 0) {
      sub_DllBattleMatch_00000B24(iVar2,*(undefined4 *)(param_1 + 0x24));
      return 0;
    }
  }
  else {
    if (cVar1 == '\x01') {
      if (param_2 == 0) {
        uVar3 = 0;
      }
      else if (param_2 == 1) {
        uVar3 = 1;
      }
      else if (param_2 != 2) {
        if (param_2 != 3) { sub_DllBattleMatch_000001BC(0, 0, 0); return 1; }
        uVar3 = 3;
      } else {
        uVar3 = 2;
      }
    }
    else {
      if (cVar1 != '\x02') {
        sub_DllBattleMatch_000001BC(0, 0, 0);
        return 1;
      }
      switch(param_2) {
      case 0:
        uVar3 = 4;
        break;
      case 1:
        uVar3 = 5;
        break;
      case 2:
        uVar3 = 6;
        break;
      case 3:
        uVar3 = 7;
        break;
      case 4:
        uVar3 = 8;
        break;
      default:
        { sub_DllBattleMatch_000001BC(0, 0, 0); return 1; }
      }
    }
    iVar2 = sub_DllBattleMatch_00000B2C(uVar3,*(undefined4 *)(param_1 + 0x24));
    if (iVar2 != 0) {
      return 0;
    }
    iVar2 = sub_DllBattleMatch_00000B34(0);
    if ((iVar2 != 0) ||
       ((iVar2 = sub_DllBattleMatch_00000B3C(uVar3), iVar2 == 0 &&
        (iVar2 = sub_DllBattleMatch_00000B34(), iVar2 != 0)))) {
      return 2;
    }
  }
  return 1;
}

