//! 0x0010AD94 sub_main_0010AD94
#include "types.h"
extern "C" int sub_00145334(int, u8 *, int);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0011238C(undefined4 param_1);
extern "C" void sub_main_001123C8(undefined4 param_1);
extern "C" void sub_main_00112794(undefined4 param_1);
extern "C" int sub_main_001127E8(void);
extern "C" void sub_main_00112810(void);
extern "C" int sub_main_0011290C(int);
extern "C" int sub_main_0011291C(void);
extern "C" void sub_main_00112944(undefined4 param_1);
extern "C" int sub_main_001235A8(int, int);
extern "C" undefined4 *sub_main_003016E0(int, int);
extern u32 *data_00617A68;
extern u8 data_005DE7FC[];
extern "C" undefined4 * sub_main_0010AD94(undefined4 *param_1,undefined4 param_2,u8 *param_3)
{
  int iVar1;
  
  *param_1 = ((int)data_005DE7FC);
  iVar1 = sub_main_001235A8(0x78, param_2);
  if (iVar1 != 0) {
    sub_main_003016E0(iVar1,0x78);
  }
  *data_00617A68 = iVar1;
  sub_00145334(iVar1,param_3,0x78);
  sub_main_0011238C(param_2);
  sub_main_00112810();
  sub_main_0011291C();
  sub_main_001127E8();
  sub_main_0011290C(*(undefined4 *)(param_3 + 0x68));
  sub_main_00112794(param_2);
  sub_main_001123C8(param_2);
  sub_main_00112944(param_2);
  return param_1;
}

