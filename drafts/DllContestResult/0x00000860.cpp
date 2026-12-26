//@flags: O2
//! DllContestResult:0x00000860 sub_DllContestResult_00000860
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_DllContestResult_00000190(...);
extern "C" undefined4 sub_DllContestResult_000001C0(int);
extern "C" undefined4 sub_DllContestResult_000001C8(int, int, int, int, int);
extern "C" void sub_DllContestResult_00000584(undefined4 *);
extern undefined4 data_00004510;
extern undefined4 data_0000470C;
//! DllContestResult:0x00000860 sub_DllContestResult_00000860
extern "C" undefined4 sub_DllContestResult_00000860(u8 *param_1)
{
  u8* param_1_c79;
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar1 = sub_DllContestResult_000001C0(0x16);
  uVar1 = sub_DllContestResult_000001C8(uVar1,0x1E1U,0x450000,0,0);
  param_1_c79 = param_1;
  *(undefined4 *)(param_1_c79 + 0x28) = uVar1;
  uVar1 = sub_DllContestResult_000001C0(0x17);
  uVar1 = sub_DllContestResult_000001C8(uVar1,0x1E2U,0x1B60000U,0,0);
  *(undefined4 *)(param_1_c79 + 0x2c) = uVar1;
  puVar2 = (undefined4 *)sub_DllContestResult_00000190(0x30,*(undefined4 *)(param_1_c79 + 0x28));
  if (puVar2 != (undefined4 *)0x0) {
    void *pdata = &data_00004510;
    uVar6 = *(undefined4 *)(param_1_c79 + 0x28);
    uVar3 = *(undefined4 *)(param_1_c79 + 0x3c);
    uVar5 = *(undefined4 *)(param_1_c79 + 0x2c);
    puVar2[5] = uVar6;
    *(void **)puVar2 = pdata;
    puVar2[2] = 0;
    puVar2[6] = uVar5;
    puVar2[7] = 0;
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 8) = 0;
    *(undefined1 *)((int)puVar2 + 0x21) = 0;
    puVar2[9] = 0;
    puVar2[10] = uVar3;
    puVar2[0xb] = 0;
    sub_DllContestResult_00000584(puVar2);
    puVar4 = (undefined4 *)sub_DllContestResult_00000190(0x10,puVar2[5]);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = 0;
      *(void **)puVar4 = &data_0000470C;
      puVar4[2] = 0;
      *(undefined1 *)(puVar4 + 3) = 0;
    }
    ((undefined4 * *)puVar2)[4] = puVar4;
    ((undefined4 * *)puVar4)[1] = puVar2;
  }
  *(undefined4 **)(param_1_c79 + 0x30) = puVar2;
  puVar2[9] = *(undefined4 *)(param_1_c79 + 0x38);
  return 1;
}

