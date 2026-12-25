//@flags: fpreg
//! DllFieldEventEntranceIn:0x000013AC sub_DllFieldEventEntranceIn_000013AC
#include "types.h"
#include "DllFieldEventEntranceIn/Unk_DllFieldEventEntranceIn_vtable_00002890.h"
#include "DllFieldEventEntranceIn/Unk_EntranceInCamLook.h"
#include "DllFieldEventEntranceIn/sub_DllFieldEventEntranceIn_000001B0.h"
#include "DllFieldEventEntranceIn/sub_DllFieldEventEntranceIn_00000218.h"
#include "DllFieldEventEntranceIn/sub_DllFieldEventEntranceIn_00000230.h"
#include "DllFieldEventEntranceIn/sub_DllFieldEventEntranceIn_00000238.h"
#include "DllFieldEventEntranceIn/sub_DllFieldEventEntranceIn_00000240.h"
#include "DllFieldEventEntranceIn/sub_DllFieldEventEntranceIn_00000250.h"

extern "C" s32 sub_DllFieldEventEntranceIn_000013AC(Unk_DllFieldEventEntranceIn_vtable_00002890 *self)
{
    Unk_CamActor *obj = sub_DllFieldEventEntranceIn_000001B8(self->m_1c);
    FieldMoveActor *handle = obj->m_c;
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
        sub_DllFieldEventEntranceIn_000001B0(0xa001d, 0, -1, 0);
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
    case 3:
        if (!sub_DllFieldEventEntranceIn_00000250(obj->m_c)) {
            return 0;
        }
        sub_DllFieldEventEntranceIn_00000230(sub_DllFieldEventEntranceIn_000001D0(self->m_1c)->m_aa0, 1);
        self->m_60 = 0;
        self->m_54++;
        return 1;
    case 4:
        if (++self->m_60 == 4) {
            return 2;
        }
        return 0;
    default:
        return 0;
    }
}
