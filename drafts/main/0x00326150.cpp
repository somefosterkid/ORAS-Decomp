//! 0x00326150 sub_main_00326150
#include "types.h"
#include "nw_ut_LinkIter.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" bool sub_main_00329F7C(...);
extern "C" int sub_main_00326150(u8 *param_1,char *param_2,int param_3)
{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  if (( * ( u8 * * ) (param_1 + 0x164) != 0) &&
     (bVar1 = sub_main_00329F7C((char *)( * ( u8 * * ) (param_1 + 0x164) + 0x38),param_2), bVar1)) {
    return *(int *)(param_1 + 0x164);
  }
  iVar2 = 0;
  while (iVar2 < (int)(uint)*(byte *)(param_1 + 0x168)) {
      bVar1 = sub_main_00329F7C((char *)( * ( u8 * * ) (*(int *)(param_1 + 0x160) + iVar2 * 8 + 4) + 0x38)
                                ,param_2);
      if (bVar1) {
        return *(int *)( * ( u8 * * ) (param_1 + 0x160) + iVar2 * 8 + 4);
      }
      iVar2 = iVar2 + 1;
    }
  if ((param_3 != 0) && (piVar3 = *(int **)(param_1 + 0x14), piVar3 != (int *)(param_1 + 0x14))) {
    do {
      { int * ha = piVar3 + -1; iVar2 = (**(code **)(piVar3[-1] + 0x34))(ha,param_2,param_3); }
      if (iVar2 != 0) {
        return iVar2;
      }
      piVar3 = (int *)*piVar3;
    } while (nw::ut::LinkIter<int>(piVar3) != nw::ut::LinkIter<int>((int *)(param_1 + 0x14)));
  }
  return 0;
}

