//! DllGts:0x0000A2E0 sub_DllGts_0000A2E0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllGts_0001D930[];
extern u8 data_DllGts_0001E310[];
extern u8 data_DllGts_0001E2C8[];
extern "C" undefined4 sub_DllGts_000001F4(...);
extern "C" int sub_DllGts_00000284(...);
extern "C" int sub_DllGts_00000294(...);
extern "C" int sub_DllGts_0000085C(...);
extern "C" undefined4 sub_DllGts_000008C4(...);
extern "C" undefined4 sub_DllGts_000008CC(...);
extern "C" int sub_DllGts_000008D4(...);
extern "C" int sub_DllGts_000008DC(...);
extern "C" int sub_DllGts_000008E4(...);
extern "C" int sub_DllGts_000008EC(...);
extern "C" int sub_DllGts_000008F4(...);
extern "C" int sub_DllGts_000008FC(...);
extern "C" int sub_DllGts_00000904(...);
extern "C" int sub_DllGts_0000090C(...);
extern "C" void sub_DllGts_0000A2E0(u8 *param_1,u8 *param_2,undefined4 param_3)
{
  u8 *param_1_c2 = param_1;
  u8 *param_1_c = param_1_c2;
  int iVar1;
  undefined4 uVar2;
  
  sub_DllGts_0000085C(param_1_c,param_2,0,3,data_DllGts_0001D930,3,data_DllGts_0001E2C8,3,0x7a,0,0,8);
  iVar1 = sub_DllGts_00000294(0x50,*(undefined4 *)(param_2 + 4));
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = sub_DllGts_000008C4(param_1_c);
    uVar2 = sub_DllGts_000008CC(iVar1,uVar2,*(undefined4 *)(param_2 + 4),
                                *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0x10),
                                *(undefined4 *)(*(int *)(param_1_c + 0x7c) + 0x14));
  }
  *(undefined4 *)(param_1_c + 0xa4) = uVar2;
  sub_DllGts_000008D4(uVar2,param_3);
  sub_DllGts_000008DC(*(undefined4 *)(param_1_c + 0xa4),0x3c);
  sub_DllGts_000008E4(*(undefined4 *)(param_1_c + 0xa4));
  sub_DllGts_000008EC(*(undefined4 *)(param_1_c + 0xa4));
  sub_DllGts_000008F4(*(undefined4 *)(param_1_c + 0xa4));
  sub_DllGts_000008FC(*(undefined4 *)(param_1_c + 0xa4),0);
  sub_DllGts_00000904(*(undefined4 *)(param_1_c + 0xa4));
  uVar2 = sub_DllGts_000001F4(param_1_c);
  sub_DllGts_00000284(uVar2,0,0,1,1);
  uVar2 = sub_DllGts_000001F4(param_1_c);
  sub_DllGts_00000284(uVar2,0,1,1,1);
  uVar2 = sub_DllGts_000001F4(param_1_c);
  sub_DllGts_00000284(uVar2,2,0,1,1);
  uVar2 = sub_DllGts_000001F4(param_1_c);
  sub_DllGts_0000090C(uVar2,1,data_DllGts_0001E310,5);
  return;
}

