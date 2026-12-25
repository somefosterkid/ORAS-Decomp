//! DllUSGymFighting:0x00000AA0 sub_DllUSGymFighting_00000AA0
#include "types.h"
#include "DllUSGymElec/Unk_DllUSGymElec_vtable_00005198.h"
#include "DllUSGymFighting/Unk_DllUSGymFighting_vtable_00001174.h"
#include "DllUSGymFighting/sub_DllUSGymFighting_00000220.h"
#include "DllUSGymFighting/sub_DllUSGymFighting_00000228.h"
#include "DllUSGymFighting/sub_DllUSGymFighting_00000210.h"
#include "DllUSGymFighting/sub_DllUSGymFighting_00000218.h"

static __forceinline void Prepare(Unk_main_vtable_005E079C *work, s32 id) {
    if (work->m_4 == id) {
        sub_DllUSGymFighting_00000220(work, work->m_4);
    } else {
        sub_DllUSGymFighting_00000228(work, id);
    }
}

static __forceinline bool Request(Unk_main_vtable_005E079C *work, s32 id) {
    bool same = work->m_4 == id;
    Prepare(work, id);
    return same;
}

static __forceinline bool Setup(Unk_DllUSGymFighting_vtable_00001174 *self) {
    Unk_GameDataRef3F0E34 *ref = self->m_8->m_60->m_1c;
    Unk_GameDataRef3F0E34 *ref2 = ref;  // needed for the match
    bool same = Request(&ref2->m_gameData->m_12EC, 0);
    Unk_main_vtable_005E079C *work = &ref2->m_gameData->m_12EC;  // needed for the match
    self->m_10 = sub_DllUSGymFighting_00000220(work, work->m_4);
    return same;
}

extern "C" s32 sub_DllUSGymFighting_00000AA0(Unk_DllUSGymFighting_vtable_00001174 *self) {
    s32 done = 0;
    switch (self->m_134) {
    case 0:
        sub_DllUSGymFighting_00000210(self->m_c, 0x10F, 0);
        self->m_134++;
        break;
    case 1:
        if (sub_DllUSGymFighting_00000218(self->m_c)) {
            self->m_134++;
        }
        break;
    case 2:
        if (!Setup(self)) {
            Unk_DllUSGymFighting_State *state = self->m_10;
            state->m_0 = 0;
            state->m_4 = 0;
            state->m_8 = 0;
        }
        self->m_134++;
        break;
    case 3:
        done = 1;
        break;
    }
    return done;
}
