//! 0x004AFC94 sub_main_004AFC94
#include "types.h"
#include "main/sub_main_0017F378.h"
#include "main/sub_main_004B2010.h"
#include "main/Unk_main_struct_004AFC94_A1.h"
#include "Unk_main_vtable_005D888C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes


extern int data_00598510;
//! 0x004AFC94 sub_main_004AFC94
extern "C" bool sub_main_004AFC94(Unk_main_vtable_005D888C *param_1, Unk_main_struct_004AFC94_A1 *param_2) {
  int iVar1;
  u32 uVar2;
  
  int* p_data_005985105 = &data_00598510;
  
  iVar1 = sub_main_0017F378(param_2->m_4,&(*p_data_005985105));
  if ((iVar1 != 0) || (iVar1 = sub_main_004B2010(param_1,param_2), uVar2 = 0, iVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}

