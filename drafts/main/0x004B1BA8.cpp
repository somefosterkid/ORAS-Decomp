//! 0x004B1BA8 sub_main_004B1BA8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001467B4(u8 *);
extern "C" int * sub_main_00173464(...);
extern u8 data_004B1C18[];
extern u32 data_00602100[];
extern "C" int sub_main_004B1BA8(u8 *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_18 [12];
  u8 *uStack_c;
  
  uStack_c = data_004B1C18;
  piVar1 = (int *)sub_main_00173464(auStack_18,&uStack_c);
  if (!(*(int *)(param_1 + 300) != *piVar1)) {
    iVar2 = *(int *)(param_1 + 0x138);
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0x128);
      if (!(iVar2 == 200)) {
        iVar3 = data_00602100[1];
      }
      else {
        iVar2 = *(int *)(param_1 + 0x124);
        iVar3 = *data_00602100;
      }
      iVar2 = iVar2 + iVar3;
    }
    return iVar2;
  }
  else {
    iVar2 = sub_main_001467B4(param_1 + 300);
    return iVar2;
  }
}

