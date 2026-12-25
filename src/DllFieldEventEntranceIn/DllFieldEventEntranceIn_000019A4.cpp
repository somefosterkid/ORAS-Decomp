//! DllFieldEventEntranceIn:0x000019A4 sub_DllFieldEventEntranceIn_000019A4
#include "types.h"
#include "DllFieldEventEntranceIn/Unk_DllFieldEventEntranceIn_vtable_00002908.h"
#include "DllFieldEventEntranceIn/Unk_EntranceInCamLook.h"
#include "DllFieldEventEntranceIn/sub_DllFieldEventEntranceIn_000001B0.h"
#include "DllFieldEventEntranceIn/sub_DllFieldEventEntranceIn_00000240.h"
#include "DllFieldEventEntranceIn/sub_DllFieldEventEntranceIn_00000250.h"

extern "C" s32 sub_DllFieldEventEntranceIn_000019A4(Unk_DllFieldEventEntranceIn_vtable_00002908 *self) {
    FieldMoveActor *actor2;
    u32 next;
    u8 count;
    FieldMoveActor *ahead = sub_DllFieldEventEntranceIn_000001B8(self->m_1c)->m_c;
    actor2 = ahead;
    switch (self->m_54) {
    case 0:
        self->m_60 = 0U;
        self->m_54 = 1U;
    case 1:
        count = self->m_60 + 1;
        self->m_60 = count;
        if (!((u32) count < 4U)) {
            next = 2;
            self->m_54 = next;
        }
        break;
    case 2:
        sub_DllFieldEventEntranceIn_000001B0(0xA001D, 0, -1, 0);
        self->m_58.m_0 = 0xEF;
        self->m_58.m_2 = 0;
        self->m_58.m_3 = 1;
        sub_DllFieldEventEntranceIn_00000240(actor2, &self->m_58, 1);
        next = self->m_54 + 1;
        self->m_54 = next;
        break;
    case 3:
        if (sub_DllFieldEventEntranceIn_00000250(ahead) == 0) {
            break;
        }
        self->m_54 = (u32) (self->m_54 + 1);
    case 4:
        return 2;
    }
    return 0;
}
