//! 0x001CA544 sub_main_001CA544
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CF648(int * *, int, int);
extern int data_001CA5B4;
//! 0x001CA544 sub_main_001CA544
extern "C" int sub_main_001CA544(undefined4 *param_1,int param_2,undefined4 param_3,int *param_4)
{
  undefined4 *param_1_c = param_1;
  int iVar1;
  int *piStack_18;
  
  *param_1_c = 0;
  int* p_data_001CA5B418 = &data_001CA5B4;
  int* p_data_001CA5B473 = &(*p_data_001CA5B418);
  int * p_data_001CA5B473_t13 = p_data_001CA5B473;
  iVar1 = (*p_data_001CA5B473_t13);
  if ((param_2 != 0) &&
     (piStack_18 = param_4, iVar1 = sub_main_001CF648(&piStack_18, 0x24, param_2), iVar1 == 0)) {
    piStack_18[1] = 0;
    piStack_18[2] = 0;
    piStack_18[3] = 0;
    piStack_18[4] = 0;
    piStack_18[5] = 0;
    piStack_18[6] = 0;
    piStack_18[8] = 1;
    int param_2_t15 = param_2;
    int param_2_t98 = param_2_t15;
    int param_2_t74 = param_2_t98;
    *piStack_18 = param_2_t74;
    piStack_18[7] = 0;
    *(int * *)param_1_c = piStack_18;
    iVar1 = 0;
  }
  return iVar1;
}

