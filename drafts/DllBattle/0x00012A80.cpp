//! DllBattle:0x00012A80 sub_DllBattle_00012A80
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000750D8(undefined4 *);
extern "C" u8 sub_DllBattle_00075150(undefined4 *);
extern "C" void sub_DllBattle_000752C8(undefined4 *, int, int, int);
extern u32 data_000DB360[];
extern u8 data_000DB258[];
//! DllBattle:0x00012A80 sub_DllBattle_00012A80
extern "C" undefined4 sub_DllBattle_00012A80(undefined4 *param_1,int *param_2)
{
  int* param_2_c62 = param_2;
  int* param_2_c96 = param_2_c62;
  int*param_2_c = param_2_c96;
  u32 iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  int * param_2_t48 = param_2_c;
  
  int * param_2_t48_t70 = param_2_t48;
  
  iVar1 = *param_2_t48_t70;
  switch (iVar1) {
  case 0:
      {
    sub_DllBattle_000752C8(param_1,0xc,(int)param_1 + 0xa6,4);
    *param_2_c = *param_2_c + 1;
      }
      break;
  case 1:
      {
    if ((iVar1 = sub_DllBattle_00075150(param_1)) != 0) {
      sub_DllBattle_000750D8(param_1);
      *param_2_c = *param_2_c + 1;
    }
      }
      break;
  case 2:
      {
    if (!(!(*(char *)(*(int *)(param_1[4] + 0x10) + 0x48) == '\0'))) {
      uVar2 = *(undefined4 *)(data_000DB258 + 0x134);
      *param_1 = *(undefined4 *)(data_000DB258 + 0x130);
      param_1[1] = uVar2;
      param_1[2] = 0;
    } else {
      uVar2 = *data_000DB360;
      uVar3 = data_000DB360[1];
      param_1[2] = 0;
      *param_1 = uVar2;
      param_1[1] = uVar3;
    }
      }
      break;
  }
  return 0;
}

