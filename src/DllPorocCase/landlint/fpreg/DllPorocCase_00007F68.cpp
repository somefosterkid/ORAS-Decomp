//@flags: fpreg
//! DllPorocCase:0x00007F68 sub_DllPorocCase_00007F68
#include "types.h"
#include "DllPorocCase/sub_DllPorocCase_00000884.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010ADC.h"
#include "nw_ut_LinkIter.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

//! DllPorocCase:0x00007F68 sub_DllPorocCase_00007F68
static __forceinline Unk_PorocItem &ItemOf(Unk_PorocLink *l) { return static_cast<Unk_PorocItem &>(*l); }
extern "C" int * sub_DllPorocCase_00007F68(Unk_DllPorocCase_vtable_00010ADC *param_1, int param_2)
{
  typedef nw::ut::LinkIter<Unk_PorocLink> It;
  for (It it(param_1->m_128.next); it != It(&param_1->m_128); it = It(it.Get()->next)) {
    if (sub_DllPorocCase_00000884(&ItemOf(it.Get())) == param_2) {
      return (int *)(&ItemOf(it.Get()));
    }
  }
  return 0;
}
