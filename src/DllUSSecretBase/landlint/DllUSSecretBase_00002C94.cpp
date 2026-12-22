//! DllUSSecretBase:0x00002C94 sub_DllUSSecretBase_00002C94
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_struct_00002C94.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_struct_00002C94_8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "proto/sub_DllUSSecretBase_000001B0.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_000001C0.h"
//! DllUSSecretBase:0x00002C94 sub_DllUSSecretBase_00002C94
extern "C" u32 sub_DllUSSecretBase_00002C94(Unk_DllUSSecretBase_struct_00002C94 *param_1, u32 param_2) {
  Unk_DllUSSecretBase_struct_00002C94_8 *iVar2;
  u8 cVar1;
  
  if (param_1->m_4 <= param_2) {
    sub_DllUSSecretBase_000001B0(0, 0, 0);
    return 0;
  }
  iVar2 = &param_1->m_8[param_2];
  Unk_DllUSSecretBase_struct_00002C94_8 *iVar2_t21 = iVar2;
  cVar1 = iVar2_t21->m_14;
  if (cVar1 == '\0') {
    sub_DllUSSecretBase_000001B0(0, 0, 0);
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      return iVar2->m_34;
    }
    sub_DllUSSecretBase_000001C0(0, 0, 0);
  }
  return 0;
}

