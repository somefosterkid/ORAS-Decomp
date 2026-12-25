//! DllUSR113:0x00001234 sub_DllUSR113_00001234
#include "types.h"
#include "DllUSR113/Unk_DllUSR113_vtable_00002060.h"
#include "Unk_main_vtable_005E079C.h"
#include "DllUSR113/sub_DllUSR113_00000258.h"
#include "DllUSR113/sub_DllUSR113_00000260.h"
#include "DllUSR113/sub_DllUSR113_000001F0.h"
static __forceinline void Prepare(Unk_main_vtable_005E079C *work, s32 id) {
    if ((s32)work->m_4 == id) {
        sub_DllUSR113_00000258(work, work->m_4);
    } else {
        sub_DllUSR113_00000260(work, id);
    }
}
static __forceinline bool Request(Unk_main_vtable_005E079C *work, s32 id) {
    bool same = (s32)work->m_4 == id;
    Prepare(work, id);
    return same;
}
extern "C" s32 sub_DllUSR113_00001234(Unk_DllUSR113_vtable_00002060 *self) {
    Unk_DllUSR113_vtable_00002060 *self_c = self;
    s32 sp0[8];
    Unk_DllUSR113_Level1C *level;
    Unk_DllUSR113_Level1C *level_c;
    Unk_DllUSR113_SpotStates *states;
    s32 id;
    s32 same;
    Unk_main_vtable_005E079C *work;
    switch (self_c->m_11) {
    case 0: {
        id = self_c->m_c;
        level = self_c->m_4->m_60->m_1c;
        level_c = level;
        same = Request(&level_c->m_0->m_12ec, id);
        work = &level_c->m_0->m_12ec;
        states = sub_DllUSR113_00000258(work, work->m_4);
        self_c->m_14 = states;
        if (!(same != 0)) {
            const s32 &one = 1;
            sp0[0] = 0;
            sp0[1] = 0;
            sp0[2] = 0;
            sp0[3] = 0;
            sp0[4] = 0;
            sp0[5] = 0;
            sp0[6] = 0;
            sp0[7] = 0;
            sub_DllUSR113_000001F0(states, sp0, sizeof(sp0));
            self_c->m_10 = one;
        }
        self_c->m_11 = self_c->m_11 + 1;
    }
    case 1:
        return 1;
    }
    return 0;
}
