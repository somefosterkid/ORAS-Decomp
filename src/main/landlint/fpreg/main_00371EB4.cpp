//@flags: fpreg
//! 0x00371EB4 sub_main_00371EB4
#include "types.h"
#include "main/Unk_main_struct_00111AF4.h"
#include "main/Unk_main_struct_00111AF4_4.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
struct Unk_main_struct_00111AF4_4_BC;
struct Unk_main_struct_00111AF4_4;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" u32 sub_main_003724C4(Unk_main_struct_00111AF4_4 *param_1, Unk_main_vtable_005DE89C *, Unk_main_struct_00111AF4_4_BC *param_3, int param_4, u32 param_5, u32 param_6, u32 param_7);
//! 0x00371EB4 sub_main_00371EB4
extern "C" u32 sub_main_00371EB4(Unk_main_struct_00111AF4 *param_1, Unk_main_vtable_005DE89C *param_2, int param_3, u32 param_4, u32 param_5, u32 param_6) {
  Unk_main_struct_00111AF4_4_BC *iVar1;
  
  iVar1 = param_1->m_4->m_bc;
  if (iVar1 != 0) {
    return sub_main_003724C4(param_1->m_4,param_2,iVar1,param_3,param_4,param_5,param_6);
  }
  return 0;
}

