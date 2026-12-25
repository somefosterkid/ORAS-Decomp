//! DllUSR113:0x00001234 sub_DllUSR113_00001234
#include "types.h"
#include "DllUSR113/Unk_DllUSR113_vtable_00002060.h"
#include "Unk_main_vtable_005E079C.h"
#include "DllUSR113/sub_DllUSR113_00000258.h"
#include "DllUSR113/sub_DllUSR113_00000260.h"
#include "DllUSR113/sub_DllUSR113_000001F0.h"
static __forceinline bool Request(Unk_main_vtable_005E079C *work, s32 id) {
    bool same = (s32)work->m_4 == id;
    if ((s32)work->m_4 == id) {
        sub_DllUSR113_00000258(work, work->m_4);
    } else {
        sub_DllUSR113_00000260(work, id);
    }
    return same;
}
extern "C" s32 sub_DllUSR113_00001234(Unk_DllUSR113_vtable_00002060 *self) {
    Unk_DllUSR113_vtable_00002060 *self2 = self;  // needed for the match
    s32 src[8];
    Unk_DllUSR113_Level1C *level;
    Unk_DllUSR113_Level1C *level2;
    Unk_DllUSR113_SpotStates *states;
    s32 same;
    Unk_main_vtable_005E079C *work;
    switch (self2->m_11) {
    case 0: {
        level = self2->m_4->m_60->m_1c;
        level2 = level;
        same = Request(&level2->m_0->m_12ec, self2->m_c);
        work = &level2->m_0->m_12ec;
        states = sub_DllUSR113_00000258(work, work->m_4);
        self2->m_14 = states;
        if (!(same != 0)) {
            const s32 &one = 1;  // needed for the match
            src[0] = 0;
            src[1] = 0;
            src[2] = 0;
            src[3] = 0;
            src[4] = 0;
            src[5] = 0;
            src[6] = 0;
            src[7] = 0;
            sub_DllUSR113_000001F0(states, src, sizeof(src));
            self2->m_10 = one;
        }
        self2->m_11 = self2->m_11 + 1;
    }
    case 1:
        return 1;
    }
    return 0;
}
