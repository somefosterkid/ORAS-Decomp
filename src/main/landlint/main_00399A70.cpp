//! 0x00399A70 sub_main_00399A70
#include "types.h"
#include "Unk_main_vtable_005E1318.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

#include "Unk_main_vtable_005E1318_Table.h"
//! 0x00399A70 sub_main_00399A70
extern "C" u8 sub_main_00399A70(Unk_main_vtable_005E1318 *param_1,int param_2,int param_3,u32 param_4)
{
  
  int param_3_c7;
  
  Unk_00399A70_Row *rows ;
  
  rows = ((Unk_00399A70_Sheet *)param_1->m_6c)[param_2].m_rows;
  param_3_c7 = param_3;
  return rows[param_3_c7].m_slots[param_4].m_07;
}

