//@flags: O2
//! DllField:0x00041374 sub_DllField_00041374
#include "types.h"
#include "DllField/sub_DllField_000822C8.h"
#include "DllField/Unk_DllField_struct_00040854.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
struct Unk_DllField_struct_00040854_0;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "DllField/sub_DllField_00001F00.h"
extern "C" void sub_DllField_00081BE4(u32 *, u8, int, int, s8);

extern "C" u32 sub_DllField_00041374(Unk_DllField_struct_00040854 *param_1) {
  int iVar1;
  u32 uVar2;
  int uVar3;
  
  iVar1 = sub_DllField_000822C8(param_1->m_a);
  uVar3 = iVar1 != 0 ? 0x17 : 0x10;
  uVar2 = iVar1 != 0 ? 0x1f : 0x20;
  sub_DllField_00001F00(param_1->m_0,uVar2);
  sub_DllField_00081BE4((u32 *)(param_1),param_1->m_a,2,1,uVar3);
  return 1;
}

