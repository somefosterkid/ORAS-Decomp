//! DllUSSecretBase:0x0000EBB0 sub_DllUSSecretBase_0000EBB0
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012344.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "proto/sub_DllUSSecretBase_000001B0.h"
#include "gdata/DllUSSecretBase.h"
extern "C" u8 sub_DllUSSecretBase_0000EBB0(Unk_DllUSSecretBase_vtable_00012344 *param_1) {
  u8 uVar1;
  
  if (param_1->m_18 < 8) {
    uVar1 = *(u8 *)(data_0001100E + (u32)param_1->m_18);
  }
  else {
    sub_DllUSSecretBase_000001B0(0, 0, 0);
    uVar1 = 1;
  }
  return uVar1;
}

