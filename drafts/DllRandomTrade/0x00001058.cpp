//! DllRandomTrade:0x00001058 sub_DllRandomTrade_00001058
// twin of 0x00237B5C sub_main_00237B5C (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "main/Unk_main_flow_001E1C7C_A0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZdlPv(...);
extern "C" ushort sub_DllRandomTrade_00000298(Unk_main_flow_001E1C7C_A0 *);
extern "C" int sub_DllRandomTrade_000002A0(undefined4 *);
extern int data_00005500;
extern "C" void sub_DllRandomTrade_00001058(undefined4 *param_1)
{
  *(int * *)param_1 = &data_00005500;
  sub_DllRandomTrade_00000298((Unk_main_flow_001E1C7C_A0 *)param_1);
  sub_DllRandomTrade_000002A0(param_1);
  _ZdlPv();
  return;
}