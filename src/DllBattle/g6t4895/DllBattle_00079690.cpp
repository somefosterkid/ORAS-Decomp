//! DllBattle:0x00079690 sub_DllBattle_00079690
#include "DllBattle/BtlCtxTableRef.h"

//! DllBattle:0x00079690 sub_DllBattle_00079690
extern "C" s32 sub_DllBattle_00079690(Unk_DllBattle_CtxTableRef *ref, u8 value) {
    return Btl_FilterEvent(ref->m_4, ref->m_8, value);
}
