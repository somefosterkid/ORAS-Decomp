//@flags: O2
//! DllField:0x00068450 sub_DllField_00068450
#include "types.h"
#include "DllField/Unk_DllField_Table_00068450.h"
static inline Unk_DllField_Entry_00068450 &at(Unk_DllField_Entry_00068450 *p, s32 i) { return p[i]; }
extern "C" Unk_DllField_Entry_00068450 *sub_DllField_00068450(Unk_DllField_Table_00068450 *t, u32 id) {
    if (id - 8U > 0xa4) return 0;
    Unk_DllField_Entry_00068450 *e = &at(t->m_04, id - 8);
    return e->m_3C != 0 ? e : 0;
}
