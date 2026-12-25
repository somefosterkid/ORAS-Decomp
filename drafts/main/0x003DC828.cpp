//@flags: fpregO2
//! 0x003DC828 sub_main_003DC828
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0012FE90(int param_1,uint param_2);
extern u8 data_00586B54[];
extern "C" undefined4 sub_main_003DC828(int *param_1, uint param_2)
{
  int *param_1_s = param_1;
  int *param_1_s_s = param_1_s;
  int iVar1;
  u16 *psVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 < 3) {
    psVar2 = (u16 *)(data_00586B54 + param_2 * 10);
    iVar1 = ((int)(float)param_1[0x4d]) / 18;
    iVar4 = iVar1;
      iVar1 = ((int)((f32 *)param_1_s)[0x4f]) / 18;
    iVar3 = iVar1;
    iVar1 = sub_main_0012FE90(*param_1_s_s + 0x13140,psVar2[4]);
    if ((((iVar1 == 0) && (*(ushort *)(param_1_s_s[10] + 0xc) == *psVar2)) &&
        ((int)(uint)(ushort)psVar2[1] <= iVar4)) &&
       (((iVar4 < (int)((uint)(ushort)psVar2[1] + (uint)*(byte *)(psVar2 + 3)) &&
         ((int)(uint)(ushort)psVar2[2] <= iVar3)) &&
        (iVar3 < (int)((uint)(ushort)psVar2[2] + (uint)*(byte *)((int)psVar2 + 7)))))) {
      return 1;
    }
  }
  return 0;
}

