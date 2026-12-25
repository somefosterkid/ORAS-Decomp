//! 0x003F8580 sub_main_003F8580
#include "types.h"
#include "field/mmodel/MoveModel.h"
#include "nw_ut_Flag_g6t897.h"
#include "Unk_GroupLists_004416FC.h"
#include "proto/sub_main_0011F074.h"
#include "main/sub_main_004E3F90.h"
#include "DllField/FieldEvActor.h"
#include "main/sub_main_0019C740.h"
#include "gdata/main.h"

extern "C" void sub_main_003F8580(field::mmodel::MoveModel *self, s32 id, u32 a2) {
    s32 id2 = id;  // needed for the match
    u8 kind;
    if (a2 < 8U) {
        kind = data_00581CA0[a2];
    } else {
        sub_00126174(0, 0, 0);
        kind = 1;
    }
    if (self->m_9f8 != 0) {
        if (self->m_9fc != 0) {
            sub_main_0011F074(0, 0, 0);
            return;
        }
        sub_00126174(0, 0, 0);
    }
    if (!nw::ut::CheckFlag<u32>(self->flags_04.bits, 0x20U)) {
        FieldEvActor *actor = sub_main_004E3F90(self);
        if (actor != 0) {
            actor->m_1b0 = false;
        }
    }
    sub_main_0019C740(self->sub_8fc, id2, kind);
    if (id2 != 0x52) {
        self->unk_144 = 0.0f;
    }
}
