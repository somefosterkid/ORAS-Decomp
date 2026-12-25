//@flags: fpreg
//! DllTitle:0x00012FC8 sub_DllTitle_00012FC8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTitle_00000180(...);
extern "C" int sub_DllTitle_00000188(...);
extern "C" int sub_DllTitle_000003F8(...);
extern u8 data_000130BC[];
extern u8 data_000130C0[];
extern u8 data_000130C4[];
//! DllTitle:0x00012FC8 sub_DllTitle_00012FC8
extern "C" undefined4 sub_DllTitle_00012FC8(uint param_1,int param_2,int param_3)
{
  int param_3_c = param_3;
  
  
  
  
  
  
  
  uint param_1_c5 = param_1;
  if (((int)param_1_c5 < 0) || (*(uint *)(data_000130BC + 0x30) <= param_1_c5)) {
    return 0;
  }
  int iVar4 = *(int *)(data_000130BC + 0xc) + param_1_c5 * 0x70;
  u8 * uVar2 = data_000130C0;
  sub_DllTitle_00000180(uVar2);
  if ((*(int *)(iVar4 + 0x50) != *(int *)(iVar4 + 0x38)) &&
     (*(int *)(data_000130BC + 0x34) - *(int *)(data_000130BC + 0x38) != 0x40)) {
    if (param_2 != 0 && param_3_c != 0) {
      sub_DllTitle_000003F8(param_2,param_3_c);
      u8 * iVar3 = data_000130C4;
      
      u8 * iVar3_t69 = iVar3;
      { int *at_0 = (int *)(data_000130C4 + (*(uint *)(data_000130BC + 0x34) & 0x3f) * 0xc); *at_0 = iVar4; }
      *(int *)(iVar3_t69 + (*(uint *)(data_000130BC + 0x34) & 0x3f) * 0xc + 4) = param_2;
      { int *at_2 = (int *)(iVar3 + (*(uint *)(data_000130BC + 0x34) & 0x3f) * 0xc + 8); *at_2 = param_3_c; }
      *(int *)(data_000130BC + 0x34) = *(int *)(data_000130BC + 0x34) + 1;
      *(int *)(iVar4 + 0x50) = *(int *)(iVar4 + 0x50) + 1;
    }
    sub_DllTitle_00000188(uVar2);
    return 1;
  }
  sub_DllTitle_00000188(uVar2);
  return 0;
}

