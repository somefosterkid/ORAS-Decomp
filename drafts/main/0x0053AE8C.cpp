//! 0x0053AE8C sub_main_0053AE8C
// fuzzy twin of 0x0053AEF8 sub_main_0053AEF8 (tools/g6/fuzzytwin.py, similarity 0.939)
// fuzzy twin of 0x0053AF70 sub_main_0053AF70 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x0053AEF8 sub_main_0053AE8C (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D6524[];
extern u8 data_005D95FC[];
extern "C" int _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" void sub_main_002392E0(...);
extern "C" int sub_main_0024FB14(...);
extern "C" int sub_main_002A1704(...);
extern "C" int sub_main_0053AE8C(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  *param_1 = ((int)data_005D95FC);
  sub_main_002392E0(param_1);
  iVar1 = sub_main_0024FB14(param_1 + 0xb);
  *(undefined4 *)(iVar1 + -0x2c) = ((int)data_005D6524);
  sub_main_002392E0((undefined4 *)(iVar1 + -0x2c),0);
  uStack_10 = 0;
  sub_main_002A1704(iVar1 + -0x24,&uStack_10);
  iVar1 = _ZN22Unk_main_Base_002A146CD1Ev(iVar1 + -0x24);
  return iVar1 + -8;
}