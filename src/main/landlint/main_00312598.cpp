//! 0x00312598 sub_main_00312598
#include "types.h"
#include "main/Unk_TypedObject_00312598.h"
extern void (*data_0062B14C[2])(void *, Unk_TypedObject *);
extern "C" s32 sub_main_00312598(Unk_TypedObjectRef *self, void *ctx)
{
    s32 result = 0;
    switch (self->m_Data->m_Kind) {
    case 0x10000001: data_0062B14C[0](ctx, self->m_Data); self->m_Data->m_Flags = self->m_Data->m_Flags | 1; break;
    case 0x10000002: data_0062B14C[1](ctx, self->m_Data); self->m_Data->m_Flags = self->m_Data->m_Flags | 1; break;
    }
    return result;
}
