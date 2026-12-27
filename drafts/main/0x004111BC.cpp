//! 0x004111BC sub_main_004111BC
#include "types.h"
#include "main/Unk_main_flow_00409228_A0.h"
extern "C" void sub_00412E54(void *, u32, u8, s32, s32);
static inline void Send(Unk_main_flow_00409228_A0 *s, u8 id, const u64 *m, s32 b = 0, u64 a = 0) { const void *data = m; s->vf3(id, data, a, b); }
extern "C" s32 sub_main_004111BC(Unk_main_flow_00409228_A0 *self)
{
    u64 message[11];
    sub_00412E54(message, 0x2c, self->m_34, self->m_38, self->m_3c);
    Unk_main_flow_00409228_A0 *to = self; Send(to, self->m_34, message);
    return self->m_28;
}
