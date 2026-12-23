//! DllUSSecretBase:0x0000A3B8 sub_DllUSSecretBase_0000A3B8
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_this_00007214.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "proto/sub_DllUSSecretBase_000003A0.h"
#include "proto/sub_DllUSSecretBase_000003D0.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00007214.h"
static void sub_DllUSSecretBase_0000A3B8_body(Unk_DllUSSecretBase_this_00007214 *param_1, s32 k0, s32 k1) {
  void *uVar1;
  
  param_1->m_EC = 0xffffffff;
  param_1->m_7C = k1;
  param_1->m_F0 = k0;
  param_1->m_F4 = k1;
  uVar1 = sub_DllUSSecretBase_000003A0((const Unk_DllUSSecretBase_LayoutOwner *)(param_1));
  sub_DllUSSecretBase_000003D0((Unk_DllUSSecretBase_Layout *)(uVar1),0,0x88,k0);
  uVar1 = sub_DllUSSecretBase_000003A0((const Unk_DllUSSecretBase_LayoutOwner *)(param_1));
  sub_DllUSSecretBase_000003D0((Unk_DllUSSecretBase_Layout *)(uVar1),0,0x6b,k0);
  uVar1 = sub_DllUSSecretBase_000003A0((const Unk_DllUSSecretBase_LayoutOwner *)(param_1));
  sub_DllUSSecretBase_000003D0((Unk_DllUSSecretBase_Layout *)(uVar1),0,0x86,k0);
  uVar1 = sub_DllUSSecretBase_000003A0((const Unk_DllUSSecretBase_LayoutOwner *)(param_1));
  sub_DllUSSecretBase_000003D0((Unk_DllUSSecretBase_Layout *)(uVar1),0,0x83,k0);
  uVar1 = sub_DllUSSecretBase_000003A0((const Unk_DllUSSecretBase_LayoutOwner *)(param_1));
  sub_DllUSSecretBase_000003D0((Unk_DllUSSecretBase_Layout *)(uVar1),0,0x44,k1);
  uVar1 = sub_DllUSSecretBase_000003A0((const Unk_DllUSSecretBase_LayoutOwner *)(param_1));
  sub_DllUSSecretBase_000003D0((Unk_DllUSSecretBase_Layout *)(uVar1),0,0xab,k1);
  sub_DllUSSecretBase_00007214(param_1,1,0);
  uVar1 = sub_DllUSSecretBase_000003A0((const Unk_DllUSSecretBase_LayoutOwner *)(param_1));
  sub_DllUSSecretBase_000003D0((Unk_DllUSSecretBase_Layout *)(uVar1),0,0x5c,k0);
  uVar1 = sub_DllUSSecretBase_000003A0((const Unk_DllUSSecretBase_LayoutOwner *)(param_1));
  sub_DllUSSecretBase_000003D0((Unk_DllUSSecretBase_Layout *)(uVar1),0,0x73,k0);
  uVar1 = sub_DllUSSecretBase_000003A0((const Unk_DllUSSecretBase_LayoutOwner *)(param_1));
  sub_DllUSSecretBase_000003D0((Unk_DllUSSecretBase_Layout *)(uVar1),0,0xb0,k0);
  return;
}

extern "C" void sub_DllUSSecretBase_0000A3B8(Unk_DllUSSecretBase_this_00007214 *param_1) {
    sub_DllUSSecretBase_0000A3B8_body(param_1, 0, 1);
}
