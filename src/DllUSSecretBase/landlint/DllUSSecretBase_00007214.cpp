//! DllUSSecretBase:0x00007214 sub_DllUSSecretBase_00007214
#include "types.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_000003A0.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_000003D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" void sub_DllUSSecretBase_00007214(const Unk_DllUSSecretBase_LayoutOwner *param_1,u32 param_2,u32 param_3)
{
  const Unk_DllUSSecretBase_LayoutOwner *param_1_c = param_1;
  Unk_DllUSSecretBase_Layout *uVar1;
  
  uVar1 = sub_DllUSSecretBase_000003A0(param_1);
  sub_DllUSSecretBase_000003D0(uVar1,0,0x59,param_2);
  uVar1 = sub_DllUSSecretBase_000003A0(param_1_c);
  sub_DllUSSecretBase_000003D0(uVar1,0,0x5a,(param_3 ^ 1) & param_2);
  uVar1 = sub_DllUSSecretBase_000003A0(param_1_c);
  sub_DllUSSecretBase_000003D0(uVar1,0,0x67,param_2 & param_3);
  uVar1 = sub_DllUSSecretBase_000003A0(param_1_c);
  sub_DllUSSecretBase_000003D0(uVar1,0,0x69,param_2 & param_3);
  return;
}

