//! DllField:0x000DF2DC sub_DllField_000DF2DC
#include "types.h"
#include "DllField/Unk_DllField_flow_00039068_A0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00068164(...);
extern "C" int sub_DllField_00068264(int, Unk_DllField_flow_00039068_A0 *, int);
extern "C" uint sub_DllField_000DF2DC(uint param_1,uint param_2)
{
  uint sub = param_2 + 0x1c;
  Unk_DllField_flow_00039068_A0 *pUVar1;
  uint uVar2;
  
  uVar2 = param_2;
  pUVar1 = *(Unk_DllField_flow_00039068_A0 **)(sub + 4);
  if (pUVar1 != (Unk_DllField_flow_00039068_A0 *)0x0) {
    uVar2 = *(uint *)param_2;
    sub_DllField_00068264(uVar2,pUVar1,0);
    sub_DllField_00068164(uVar2,(uint)pUVar1);
    uVar2 = 0;
    { undefined4 *at_0 = (undefined4 *)(sub + 4); *at_0 = 0; }
  }
  return uVar2;
}

