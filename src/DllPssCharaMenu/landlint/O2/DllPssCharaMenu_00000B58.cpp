//@flags: O2
//! DllPssCharaMenu:0x00000B58 sub_DllPssCharaMenu_00000B58
#include "types.h"
#include "DllPssCharaMenu/Unk_DllPssCharaMenu_vtable_000042BC.h"
#include "DllPssCharaMenu/Unk_DllPssCharaMenu_vtable_000042BC_4.h"
#include "Unk_Words.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "DllPssCharaMenu/Unk_DllPssCharaMenu_vtable_000042BC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_DllPssCharaMenu_000001A0(u32 *, Unk_DllField_vtable_00107604 *);
extern "C" int sub_DllPssCharaMenu_00000230(int);
extern "C" int sub_DllPssCharaMenu_00000238(Unk_DllField_vtable_00107604 *);
extern "C" void sub_DllPssCharaMenu_00000B58(Unk_DllPssCharaMenu_vtable_000042BC *param_1, u32 param_2, Unk_DllField_vtable_00107604 *param_3) {
  u32 *puVar1;
  u32 auStack_20[4];
  
  sub_DllPssCharaMenu_00000230(param_2);
  sub_DllPssCharaMenu_00000238(param_3);
  param_1->m_2c = param_3;
  sub_DllPssCharaMenu_000001A0(auStack_20,param_3);
  puVar1 = param_1->m_4->m_18;
  *(Unk_Words<4> *)puVar1 = *(Unk_Words<4> *)auStack_20;
  param_1->m_98 = 0;
  return;
}

