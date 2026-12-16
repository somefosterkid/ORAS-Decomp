//! DllUSSecretBase:0x00001B44 sub_DllUSSecretBase_00001B44
#include "types.h"
#include "DllUSSecretBase/SecretBaseGrid.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllUSSecretBase_000001B0(...);
extern "C" void sub_DllUSSecretBase_00008A48(...);
extern "C" void sub_DllUSSecretBase_00001B44(Unk_SBGrid *param_1,uint param_2)
{
  Unk_SBPiece *self;
  
  self = param_1->m_9c;
  if (self != (Unk_SBPiece *)0x0) {
    param_1->m_08 = param_2;
    self->vf16(param_2);
    param_1->m_9c->vf18(param_1->m_08);
    sub_DllUSSecretBase_00008A48(param_1);
    return;
  }
  sub_DllUSSecretBase_000001B0(0, 0, 0);
  return;
}

