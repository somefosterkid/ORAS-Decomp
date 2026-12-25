//@flags: fpreg
//! 0x0033CB7C sub_main_0033CB7C
#include "types.h"
#include "main/Unk_main_vtable_005DCC80.h"
#include "Unk_GroupLists_004416FC.h"

static __forceinline u8 Find(s32 id) {
    for (int i = 0; i < 0x2E; i += 2) {
        if (data_00580400[i].m_id == id) return i;
        if (data_00580400[i + 1].m_id == id) return i + 1;
    }
    sub_00126174(0, 0, 0);
    return 0;
}
extern "C" s32 sub_main_0033CB7C(Unk_main_vtable_005DCC80 *self, s32 arg1) {
    if (self->m_listener78 != 0) {
        u8 i = Find(arg1);
        return self->m_listener78->vf0(i);
    }
    return 1;
}
