//! 0x0020624C sub_main_0020624C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D67AC[];
extern u8 data_005D63E8[];
extern u8 data_005D6A7C[];
extern "C" int _ZN22Unk_main_Base_002A146CD1Ev(undefined4 *param_1);
extern "C" int sub_main_002A1704(undefined4*, undefined4 *);
extern "C" int sub_main_002B2AA8(...);
//! 0x0020624C sub_main_0020624C
extern "C" int sub_main_0020624C(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  undefined4 uStack_10;
  
  *param_1 = ((int)data_005D67AC);
  *param_1 = ((int)data_005D63E8);
  undefined4 *puVar2;
  iVar1 = sub_main_002B2AA8(param_1 + 0x17);
  iVar1 = sub_main_002B2AA8(iVar1 + -0x28);
  puVar2 = (undefined4 *)(iVar1 + -0x1c);
  *(undefined4 * *)puVar2 = ((undefined4 *)data_005D6A7C);
  uStack_10 = 0;
  undefined4* a_64 = puVar2;
  sub_main_002A1704(a_64,&uStack_10);
  iVar1 = _ZN22Unk_main_Base_002A146CD1Ev(puVar2);
  return iVar1 + -0x18;
}

