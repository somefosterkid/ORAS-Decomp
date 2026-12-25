//! 0x00132128 sub_main_00132128
#include "types.h"
#include "main/Unk_main_flow_00131FE0_A0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0016FACC(Unk_main_flow_00131FE0_A0 *, int, int, int);
extern "C" int sub_main_00132128(Unk_main_flow_00131FE0_A0 *param_1,uint param_2,int param_3,uint param_4)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  uVar2 = param_2 >> 1;
  uVar1 = param_4 >> 1;
  if ((int)uVar2 < 0) {
    bVar4 = param_1 != (Unk_main_flow_00131FE0_A0 *)0x0;
    param_1 = (Unk_main_flow_00131FE0_A0 *)-(int)param_1;
    param_2 = -(param_2 + (uint)bVar4);
  }
  if ((int)param_4 < 0) {
    bVar4 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(param_4 + bVar4);
  }
  if (((uVar2 ^ uVar1) & 0x40000000) == 0) {
    return sub_main_0016FACC(param_1,param_2,param_3,param_4);
  }
  
  return -iVar3;
}

