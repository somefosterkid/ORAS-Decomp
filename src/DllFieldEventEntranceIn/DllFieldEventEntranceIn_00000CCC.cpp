//@flags: fpreg
//! DllFieldEventEntranceIn:0x00000CCC sub_DllFieldEventEntranceIn_00000CCC
#include "types.h"
#include "DllFieldEventEntranceIn/Unk_DllFieldEventEntranceIn_vtable_00002840.h"
#include "DllFieldEventEntranceIn/Unk_EntranceInCamLook.h"
#include "DllFieldEventEntranceIn/sub_DllFieldEventEntranceIn_00000210.h"
#include "DllFieldEventEntranceIn/sub_DllFieldEventEntranceIn_00000218.h"
#include "DllFieldEventEntranceIn/sub_DllFieldEventEntranceIn_00000220.h"
#include "DllFieldEventEntranceIn/sub_DllFieldEventEntranceIn_00000228.h"
#include "DllFieldEventEntranceIn/sub_DllFieldEventEntranceIn_00000230.h"
#include "DllFieldEventEntranceIn/sub_DllFieldEventEntranceIn_00000238.h"
#include "DllFieldEventEntranceIn/sub_DllFieldEventEntranceIn_00000240.h"
#include "DllFieldEventEntranceIn/sub_DllFieldEventEntranceIn_00000248.h"
#include "DllFieldEventEntranceIn/sub_DllFieldEventEntranceIn_00000250.h"

static inline s32 ToCell(f32 v) { return (s32)v / 18; }

extern "C" s32 sub_DllFieldEventEntranceIn_00000CCC(Unk_DllFieldEventEntranceIn_vtable_00002840 *self)
{
    Unk_CamActor *obj = sub_DllFieldEventEntranceIn_000001B8(self->m_1c);
    FieldMoveActor *handle = obj->m_c;
    Unk_DllField_Grid_00032F8C *grid = self->m_1c->m_170;
    Unk_DllField_Hit_00032F8C *hit = 0;
    u8* p_4132 = &self->m_41;  // needed for the match
    if ((*p_4132)) {
        s32 x = ToCell(self->m_44);
        f32 *g_4c = &self->m_4c; hit = sub_DllFieldEventEntranceIn_00000210(grid, x, ToCell((*g_4c)));  // needed for the match
}
    switch (self->m_54) {
    case 0: {
        u32 next;
        if (self->m_23 == 1) {
            self->vf7();
            next = self->m_54 + 1;
        } else {
            next = 2;
        }
        self->m_54 = next;
        return 1;
    }
    case 1:
        if (!sub_DllFieldEventEntranceIn_00000218(&sub_DllFieldEventEntranceIn_000001D0(self->m_1c)->m_aa0->m_1a4)) {
            return 0;
        }
        self->m_54++;
        return 1;
    case 2:
        if (hit) {
            sub_DllFieldEventEntranceIn_00000220(hit);
            self->m_54++;
            return 1;
        }
        self->m_54 = 4;
        return 1;
    case 3:
        if (hit && sub_DllFieldEventEntranceIn_00000228(hit)) {
            self->m_54++;
            return 1;
        }
        return 0;
    case 4:
        sub_DllFieldEventEntranceIn_00000230(sub_DllFieldEventEntranceIn_000001D0(self->m_1c)->m_aa0, 0);
        self->m_58.m_0 = 0x13;
        self->m_58.m_2 = sub_DllFieldEventEntranceIn_00000238(obj);
        self->m_58.m_3 = 1;
        self->m_5c.m_0 = 1;
        self->m_5c.m_2 = sub_DllFieldEventEntranceIn_00000238(obj);
        self->m_5c.m_3 = 1;
        sub_DllFieldEventEntranceIn_00000240(handle, &self->m_58, 2);
        self->m_54++;
        return 1;
    case 5:
        sub_DllFieldEventEntranceIn_00000248(handle);
        if (!sub_DllFieldEventEntranceIn_00000250(obj->m_c)) {
            return 0;
        }
        sub_DllFieldEventEntranceIn_00000230(sub_DllFieldEventEntranceIn_000001D0(self->m_1c)->m_aa0, 1);
        self->m_60 = 0;
        self->m_54++;
        return 1;
    case 6:
        if (++self->m_60 == 4) {
            return 2;
        }
        return 0;
    default:
        return 0;
    }
}
