//! DllField:0x000AFD64 sub_DllField_000AFD64
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
struct Unk_DllField_vtable_0010A998_Poly;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "DllField/sub_DllField_000008A0.h"
#include "DllField/sub_DllField_00003A00.h"
#include "proto/sub_DllField_0007412C.h"
//! DllField:0x000AFD64 sub_DllField_000AFD64
extern "C" u32 sub_DllField_000AFD64(Unk_DllField_vtable_0010A998 *param_1, int param_2) {
  const int &kind = 6;
  if (param_2 == 1) {
    sub_DllField_00003A00(param_1->m_c0,kind,1);
    sub_DllField_0007412C((u8 *)param_1,0,0x41,1);
  }
  else {
    sub_DllField_000008A0(param_1->m_c0,kind,1);
    sub_DllField_0007412C((u8 *)param_1,0,0x41,0);
  }
  return 1;
}
