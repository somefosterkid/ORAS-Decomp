//! DllUSGymFire:0x0000184C sub_DllUSGymFire_0000184C
#include "types.h"
#include "DllUSGymFire/sub_DllUSGymFire_00000300.h"
#include "DllUSGymFire/sub_DllUSGymFire_00000308.h"
#include "DllUSGymFire/Unk_DllUSGymFire_vtable_00002208.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern "C" u32 sub_DllUSGymFire_0000184C(Unk_DllUSGymFire_vtable_00002208 *param_1) {
  switch (param_1->m_10) {
  case 0: sub_DllUSGymFire_00000300(param_1->m_c,0x110,0); (param_1->m_10)++; break;
  case 1: if (sub_DllUSGymFire_00000308(param_1->m_c)) (param_1->m_10)++; break;
  case 2: param_1->m_10 = 3; break;
  case 3: return 1;
  }
  return 0;
}
