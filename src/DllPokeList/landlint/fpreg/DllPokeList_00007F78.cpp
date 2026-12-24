//@flags: fpreg
//! DllPokeList:0x00007F78 sub_DllPokeList_00007F78
#include "types.h"
#include "DllPokeList/PokeListCursor.h"
#include "DllPokeList/sub_DllPokeList_000004B4.h"
#include "DllPokeList/PokeListCursorSteps.h"

extern "C" s32 sub_DllPokeList_00000684(u32 view);
extern "C" s8 sub_DllPokeList_0000068C(u32 view);
extern "C" void sub_DllPokeList_00008304(PokeListWork* work, s8 a);

static inline void Apply(PokeListPageState *st, u32 slot, const u32 &view, s8 n) {
    st->SetSlotPage(slot, n);
    if (n != 9) {
        sub_DllPokeList_00000414(view, n);
    }
}
extern "C" s32 sub_DllPokeList_00007F78(PokeListCursor* self, s32 slot) {
    if (sub_DllPokeList_00000684(self->m_c) != -3) {
        return 0;
    }
    s8 n = sub_DllPokeList_0000068C(self->m_c);
    Apply(self->m_1c, slot, self->m_c, n);
    sub_DllPokeList_00008304(self->m_24, n);
    sub_DllPokeList_000004B4(0x60004, 0, -1, 0);
    return 1;
}
