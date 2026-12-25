//@flags: fpreg
//! DllUSGymElec:0x00003DCC sub_DllUSGymElec_00003DCC
#include "types.h"
#include "DllUSGymElec/Unk_DllUSGymElec_vtable_00005198.h"
#include "DllUSGymElec/sub_DllUSGymElec_0000025C.h"
#include "DllUSGymElec/sub_DllUSGymElec_00000264.h"
#include "DllUSGymElec/sub_DllUSGymElec_0000024C.h"
#include "DllUSGymElec/sub_DllUSGymElec_00000254.h"

static __forceinline void Prepare(Unk_main_vtable_005E079C *work, s32 id) {
    if (work->m_4 == id) {
        sub_DllUSGymElec_0000025C(work, work->m_4);
    } else {
        sub_DllUSGymElec_00000264(work, id);
    }
}

static __forceinline bool Request(Unk_main_vtable_005E079C *work, s32 id) {
    bool same = work->m_4 == id;
    Prepare(work, id);
    return same;
}

extern "C" s32 sub_DllUSGymElec_00003DCC(Unk_DllUSGymElec_vtable_00005198 *self) {
    switch (self->m_10) {
    case 0:
        sub_DllUSGymElec_0000024C(self->m_c, 0x104, 0);
        self->m_10++;
        break;
    case 1:
        if (sub_DllUSGymElec_00000254(self->m_c) == 0) {
            break;
        }
        self->m_10++;
    case 2: {
        Unk_GameDataRef3F0E34 *ref = self->m_4->m_60->m_1c;
        s32 same = Request(&ref->m_gameData->m_12EC, 0x13);
        Unk_main_vtable_005E079C *work = &ref->m_gameData->m_12EC;  // needed for the match
        Unk_DllUSGymElec_State *state = sub_DllUSGymElec_0000025C(work, work->m_4);
        u8 on = 0;
        if (!(same == 0)) {
            on = 1;
        }
        self->m_14 = state;
        state->m_0 = on;
        { u32 *step = &self->m_10; *step = 3; }  // needed for the match
    }
    case 3:
        return 1;
    }
    return 0;
}
