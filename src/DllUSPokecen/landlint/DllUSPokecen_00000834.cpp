//! DllUSPokecen:0x00000834 sub_DllUSPokecen_00000834
#include "types.h"
#include "DllUSGymElec/Unk_DllUSGymElec_vtable_00005198.h"
#include "Unk_DllUSPokecen_vtable_00001094.h"
#include "DllUSPokecen/sub_DllUSPokecen_00000268.h"
#include "DllUSPokecen/sub_DllUSPokecen_00000270.h"
#include "DllUSPokecen/sub_DllUSPokecen_00000258.h"
#include "DllUSPokecen/sub_DllUSPokecen_00000260.h"

static __forceinline void Prepare(Unk_main_vtable_005E079C *work, s32 id) {
    if (work->m_4 == id) {
        sub_DllUSPokecen_00000268(work, work->m_4);
    } else {
        sub_DllUSPokecen_00000270(work, id);
    }
}

static __forceinline bool Request(Unk_main_vtable_005E079C *work, s32 id) {
    bool same = work->m_4 == id;
    Prepare(work, id);
    return same;
}

extern "C" s32 sub_DllUSPokecen_00000834(Unk_DllUSPokecen_vtable_00001094 *self) {
    switch (self->m_10) {
    case 0:
        sub_DllUSPokecen_00000258(self->m_0c, 0xD1, 0);
        self->m_10++;
        break;
    case 1:
        if (sub_DllUSPokecen_00000260(self->m_0c) == 0) {
            break;
        }
        self->m_10++;
    case 2: {
        Unk_GameDataRef3F0E34 *ref = self->m_04->m_60->m_1c;
        Unk_GameDataRef3F0E34 *ref2 = ref;  // needed for the match
        s32 same = Request(&ref2->m_gameData->m_12EC, 0x12);
        Unk_main_vtable_005E079C *work = &ref2->m_gameData->m_12EC;  // needed for the match
        Unk_DllUSPokecen_State *state = sub_DllUSPokecen_00000268(work, work->m_4);
        self->m_20 = state;
        if (!(same != 0)) {
            state->m_0 = 0;
        }
        self->m_10 = 3;
        self->m_18 = same;
    }
    case 3:
        return 1;
    }
    return 0;
}
