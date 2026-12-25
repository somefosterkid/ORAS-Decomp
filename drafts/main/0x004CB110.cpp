//@flags: fpreg
//! 0x004CB110 sub_main_004CB110
#include "types.h"
#include "nw_gfx_SceneObject.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00102DB2(...);
extern "C" int sub_main_00176C84(...);
extern int * data_006172DC;
//! 0x004CB110 sub_main_004CB110
extern "C" int sub_main_004CB110(int *param_1,undefined4 param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = sub_main_00176C84();
  piVar2 = (int *)(**(code **)(*param_1 + 0x24))(param_1);
  piVar2 = nw::ut::CheckedCast(piVar2, &data_006172DC);
  iVar6 = 0;
  if (0 < iVar1) {
    do {
      piVar4 = (int *)(*(int *)(*(int *)(piVar2[0x59] + iVar6 * 4) + 8) + 0xc);
      const char *name = *piVar4 != 0 ? (const char *)piVar4 + *piVar4 : 0;
      iVar5 = sub_main_00102DB2(param_2,name);
      if (iVar5 == 0) {
        return iVar6;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar1);
  }
  return -1;
}

