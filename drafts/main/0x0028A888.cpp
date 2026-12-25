//! 0x0028A888 sub_main_0028A888
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178FC0(...);
extern "C" void sub_main_0029F56C(...);
extern "C" int sub_main_004AE0B0(...);
extern undefined4 data_0028A908[];
extern int data_0028A90C;
extern undefined4 data_005D66D0;
//! 0x0028A888 sub_main_0028A888
extern "C" void sub_main_0028A888(u8 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 auStack_18[3];
  int *puStack_c;
  
  iVar2 = sub_main_004AE0B0(*(undefined4 *)(param_1 + 0x74));
  if (iVar2 != 0) {
    if (*(int **)(param_1 + 0x74) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x74) + 4))(*(int **)(param_1 + 0x74));
    }
    puVar1 = data_0028A908;
    *(undefined4 *)(param_1 + 0x74) = 0;
    auStack_18[1] = *puVar1;
    auStack_18[2] = puVar1[1];
    puStack_c = &data_0028A90C;
    undefined4* p_data_005D66D05 = &data_005D66D0;
    auStack_18[0] = (*p_data_005D66D05);
    sub_main_00178FC0(param_1,auStack_18);
    return;
  }
  sub_main_0029F56C(param_1,0x32);
  return;
}

