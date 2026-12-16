//! DllSkyTrip:0x0000219C sub_DllSkyTrip_0000219C
#include "types.h"
#include "DllSkyTrip/Unk_sub_DllSkyTrip_0000219C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_DllSkyTrip_00000150[];
extern "C" void sub_DllSkyTrip_0000219C(Unk_sub_DllSkyTrip_0000219C_Arg0 *param_1) {
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = data_DllSkyTrip_00000150[1];
  uVar2 = data_DllSkyTrip_00000150[2];
  param_1->m_20 = *data_DllSkyTrip_00000150;
  param_1->m_24 = uVar1;
  param_1->m_28 = uVar2;
  return;
}

