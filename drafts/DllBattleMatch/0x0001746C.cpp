//@flags: fpregO2
//! DllBattleMatch:0x0001746C sub_DllBattleMatch_0001746C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_0000074C(...);
extern "C" int sub_DllBattleMatch_00000C4C(int);
extern "C" int sub_DllBattleMatch_00000D64(...);
extern int data_000171BC;
//! DllBattleMatch:0x0001746C sub_DllBattleMatch_0001746C
extern "C" undefined4 sub_DllBattleMatch_0001746C(u8 *param_1,u8 *param_2,int param_3,undefined4 param_4)
{
  int k75 = 7;
  u8* param_1_c72 = param_1;
  u8*param_2_c = param_2;
  undefined4 param_4_t53 = param_4;
  undefined4 param_4_c = param_4_t53;
  int iVar1_c;
  int iVar1;
  
  if (!((((param_2_c == 0) || (*(int *)(param_2_c + 0x14) != *(int *)(param_1_c72 + 0x68))) ||
      (param_3 != 0x25c)) || (iVar1 = sub_DllBattleMatch_00000C4C(param_4_c), iVar1 == 0))) {
    iVar1 = **(int **)(*(int *)(4 + param_1_c72) + 0x1c);
iVar1_c = iVar1;
    undefined4 a_25 = param_4_c;
    sub_DllBattleMatch_00000D64(&data_000171BC + iVar1_c,0,a_25);
    sub_DllBattleMatch_0000074C(&data_000171BC + iVar1_c,0);
    *(undefined4 *)(param_1_c72 + 0x38) = 2;
  } else {
    *(undefined4 *)(0x38 + param_1_c72) = k75;
  }
  return 1;
}

