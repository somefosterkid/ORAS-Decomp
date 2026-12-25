//! 0x00244924 sub_main_00244924
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0060EF28[];
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" undefined4 sub_main_00243854(...);
extern "C" void sub_main_00244DEC(...);
extern "C" undefined4 * sub_main_002A1388(...);
extern "C" undefined4 sub_main_00244924(u8 *param_1)
{
  undefined1 auStack_28 [16];
  undefined4 auStack_18 [4];
  
  sub_main_002A1388(auStack_28,param_1);
  if ((*(ushort *)(param_1 + 0x30) & 0x20) == 0) {
    sub_main_002A1388(auStack_18,param_1);
    *(ushort *)(param_1 + 0x30) = *(ushort *)(param_1 + 0x30) & 0xfffe;
    sub_main_00244DEC(param_1,0);
    if ((*(uint *)(param_1 + 0x58) >> 0x16 == *(uint *)(data_0060EF28 + 0x28)) &&
       (*(int *)(param_1 + 0x1c) != 0)) {
      sub_main_00244DEC(*(int *)(param_1 + 0x1c),*(char *)(param_1 + 0x24) != '\0');
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_18);
  }
  else {
    auStack_18[0] = 0;
    sub_main_00243854(param_1,auStack_18,1, 1);
  }
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_28);
  return 1;
}

