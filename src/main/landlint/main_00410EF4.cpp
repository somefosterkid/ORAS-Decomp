//! 0x00410EF4 sub_main_00410EF4
#include "types.h"
#include "main/sub_main_003016E0.h"
#include "proto/sub_main_0040F054.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" void sub_main_00410EF4(Unk_DllField_vtable_00107604 *param_1, int param_2)
{
  Unk_DllField_vtable_00107604 *param_1_c = param_1;
  u8 bVar1;
  
  sub_main_003016E0(param_1_c,0x6c);
  sub_main_0040F054((Unk_main_vtable_005E1930 *)param_1_c);
  param_1_c->m_unk04[9] = 4;
  if (param_2 == 1 || param_2 == 2) {
    bVar1 = 0;
  }
  else {
    if (param_2 != 3) {
      return;
    }
    bVar1 = 9;
  }
  param_1_c->m_unk04[0x1c] = bVar1;
  return;
}

