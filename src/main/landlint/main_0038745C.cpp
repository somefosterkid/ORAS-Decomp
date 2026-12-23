//! 0x0038745C sub_main_0038745C
#include "types.h"
#include "Unk_main_vtable_005DDDFC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

static inline bool has_0038745C(Unk_main_vtable_005DDDFC_List *l, u32 i) { return l && i < l->m_count; }
extern "C" void sub_main_0038745C(Unk_main_vtable_005DDDFC *param_1,int param_2,int param_3)
{
  Unk_main_vtable_005DDDFC_List *pUVar1;
  Unk_main_vtable_005DDDFC_Item *self;
  
  pUVar1 = param_1->m_list90;
  if (has_0038745C(pUVar1, 0)) {
    bool b = param_2 != 0;
    switch(pUVar1->m_first->m_type) {
    case 0:
    case 2:
    case 3:
    case 4:
      break;
    case 1:
      self = pUVar1->m_first->m_item;
                    /* WARNING: Could not recover jumptable at 0x00387214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      self->vf18(b);
      return;
    }
  }
  return;
}

