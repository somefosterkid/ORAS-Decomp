//! DllGts:0x000030F0 sub_DllGts_000030F0
#include "types.h"
#include "DllGts/Unk_DllGts_flow_00002A30_A0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllGts_000030F0(Unk_DllGts_flow_00002A30_A0 *param_1,int param_2)
{
  undefined4 *puVar1;
  uint uVar2;
  
  puVar1 = *(undefined4 **)param_1->m_pad5;
  uVar2 = (uint)*(ushort *)(param_1->m_pad4 + 2) << 0x10;
  if ((byte *)puVar1 != param_1->m_pad5) {
    do {
      puVar1[-3] = uVar2;
      if (param_2 != 0) {
        puVar1[-4] = uVar2;
      }
      if ((puVar1[-1] & 1) != 0) {
        uVar2 = uVar2 & 0xffff0000 | uVar2 + 0x32 & 0xffff;
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((byte *)puVar1 != param_1->m_pad5);
  }
  return;
}

