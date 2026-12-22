//@flags: O2
//! DllField:0x00041434 sub_DllField_00041434
#include "types.h"
#include "DllField/sub_DllField_000822C8.h"
#include "DllField/Unk_DllField_struct_00040854.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
struct Unk_DllField_struct_00040854_0;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "DllField/sub_DllField_00001F00.h"
extern "C" void sub_DllField_00081BE4(u32 *, int, int, int, signed char);

extern "C" u32 sub_DllField_00041434(Unk_DllField_struct_00040854 *param_1) {
  int iVar1;
  u32 uVar2;
  int uVar3;
  
  iVar1 = sub_DllField_000822C8(param_1->m_a);
  uVar3 = iVar1 != 0 ? 0x22 : 0x18;
  uVar2 = iVar1 != 0 ? 0x1d : 0x1e;
  sub_DllField_00001F00(param_1->m_0,uVar2);
  sub_DllField_00081BE4((u32 *)(param_1),param_1->m_a,3,1,uVar3);
  return 1;
}

