//! DllUSSecretBase:0x00006084 sub_DllUSSecretBase_00006084
#include "types.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00008290.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00008B88.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012344.h"
#include "DllUSSecretBase/Unk_SBHandler.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" void sub_DllUSSecretBase_00006084(Unk_SBHandler *param_1)
{
  Unk_SBHandler *param_1_c = param_1;
  sub_DllUSSecretBase_00008B88((Unk_DllUSSecretBase_vtable_00012344 *)param_1_c,1);
  sub_DllUSSecretBase_00008290(param_1_c,1,0,0,1);
  return;
}

