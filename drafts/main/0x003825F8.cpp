//@flags: fpreg
//! 0x003825F8 sub_main_003825F8
// fuzzy twin of 0x00382680 sub_main_00382680 (tools/g6/fuzzytwin.py, similarity 0.862)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DDC80[];
extern "C" void _ZdlPv(int param_1);
#include "proto/sub_002FFAAC.h"
extern "C" undefined4 * sub_main_003825F8(undefined4 *param_1)
{
  undefined4 *param_1_c = param_1;
  int iVar1;
  int iVar3;
  
  *param_1_c = ((int)data_005DDC80);
  {
    int *piVar2;
    if (param_1_c[2] != 0) {
      iVar3 = 0;
      if (0 < (int)param_1_c[1]) {
        do {
          iVar1 = param_1_c[2];
          piVar2 = (int *)0x0;
          if (iVar1 != 0) {
            piVar2 = *(int **)(iVar1 + iVar3 * 4);
          }
          if (iVar1 != 0 && piVar2 != (int *)0x0) {
            (**(code **)( * ( u8 * * ) piVar2 + 4))(piVar2);
            *(undefined4 *)(param_1_c[2] + iVar3 * 4) = 0;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)param_1_c[1]);
      }
      _ZdlPv(param_1_c[2]);
      param_1_c[2] = 0;
    }
  }
  param_1_c[1] = 0;
  sub_002FFAAC(param_1_c);
}