//! DllGts:0x0000A920 sub_DllGts_0000A920
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000006F4(...);
extern "C" int sub_DllGts_0000072C(...);
extern "C" int sub_DllGts_000007E4(...);
extern "C" int sub_DllGts_000007EC(...);
extern "C" int sub_DllGts_000007F4(...);
extern "C" int sub_DllGts_000007FC(...);
extern "C" int sub_DllGts_00000804(...);
extern "C" int sub_DllGts_0000080C(...);
extern "C" int sub_DllGts_00000814(...);
extern "C" int sub_DllGts_00000924(...);
extern "C" undefined4 sub_DllGts_0000092C(...);
extern "C" int sub_DllGts_00000934(...);
extern "C" int sub_DllGts_0000093C(...);
extern "C" int sub_DllGts_00000944(...);
extern "C" int sub_DllGts_0000094C(...);
extern "C" int sub_DllGts_00000954(...);
extern "C" int sub_DllGts_0000095C(...);
extern "C" void sub_DllGts_0000A920(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_28[3];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_18 [12];
  
  sub_DllGts_000007E4();
  sub_DllGts_00000924(*(undefined4 *)(param_1 + 0xa4));
  uVar1 = sub_DllGts_0000092C(*(undefined4 *)(param_1 + 0xa8));
  iVar2 = sub_DllGts_0000072C(*(undefined4 *)(param_1 + 0xa8));
  if (((iVar2 != 0) && (*(char *)(param_1 + 0x140) == '\0')) && (*(char *)(param_1 + 0x141) == '\0')
     ) {
    sub_DllGts_000006F4(param_1 + 0xac,uVar1);
    *(undefined1 *)(param_1 + 0x140) = 1;
  }
  sub_DllGts_00000934(param_1 + 0xac,*(undefined4 *)(*(int *)(param_1 + 0xa0) + 8),0);
  sub_DllGts_0000093C(*(undefined4 *)(param_1 + 0xa8));
  sub_DllGts_00000944(*(undefined4 *)(param_1 + 0xa8));
  sub_DllGts_000007EC(*(undefined4 *)(param_1 + 0xa0));
  sub_DllGts_0000094C(*(undefined4 *)(param_1 + 0xa8));
  sub_DllGts_000007F4(*(undefined4 *)(param_1 + 0xa0),0,0,1);
  if ((*(int *)(param_1 + 0x9c) != 0) && (iVar2 = sub_DllGts_000007FC(), iVar2 == 0)) {
    sub_DllGts_00000804(*(undefined4 *)(param_1 + 0x9c),1);
    sub_DllGts_0000080C(*(undefined4 *)(param_1 + 0x9c));
  }
  sub_DllGts_00000954(*(undefined4 *)(param_1 + 0x164));
  sub_DllGts_00000814(auStack_18,param_1,1,0x4b);
  uStack_28[0] = *(undefined4 *)(param_1 + 0x80);
  uStack_24 = *(undefined4 *)(param_1 + 0x84);
  uStack_20 = *(undefined4 *)(param_1 + 0x88);
  sub_DllGts_0000095C(param_1,1,0x4b,&uStack_28[0]);
  return;
}

