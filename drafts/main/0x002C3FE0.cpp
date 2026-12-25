//! 0x002C3FE0 sub_main_002C3FE0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_006172A8[];
extern u8 data_0066E880[];
extern "C" void sub_main_00125140(undefined4 param_1, undefined4 param_2, s32);
extern "C" void sub_main_00160294(int param_1);
extern "C" void sub_main_0016035C(...);
extern "C" void sub_main_00160570(void);
extern "C" void sub_main_001707F0(void);
extern "C" int sub_main_002C5854(...);
extern "C" int sub_main_002C3FE0(u8 *param_1,int param_2,int param_3,uint param_4)
{
  uint param_4_c = param_4;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_24 [2];
  
  uVar1 = ((undefined4)data_0066E880);
  sub_main_00160294(((undefined4)data_0066E880));
  iVar2 = ((int)data_006172A8);
  iVar3 = ((int)0xE0A113F8);
  if (*(char *)(((int)data_006172A8) + 1) != '\0') {
    sub_main_001707F0();
    sub_main_00160570();
    if ((((param_2 != 2) ||
         ((iVar3 = ((int)0xE10113EA), *(char *)(param_1 + 8) != '\0' &&
          ((*(ushort *)(param_1 + 0x16) >> 8 & 1) == 0)))) && (iVar3 = ((int)0xE10113FD), param_3 != 0))
       && ((7 < param_4_c && (param_4_c < 0x100)))) {
      auStack_24[0] = *(undefined4 *)(iVar2 + 0xc);
      iVar3 = sub_main_002C5854(auStack_24,param_1,param_2,param_3,param_4_c);
      if ((iVar3 == ((int)0xC920181A)) && (iVar3 < 0)) {
        sub_main_00125140(iVar3,0x2c3eb8, 0);
      }
    }
  }
  sub_main_0016035C(uVar1);
  return iVar3;
}

