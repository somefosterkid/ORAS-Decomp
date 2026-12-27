//~ DllField:0x000456A4 sub_DllField_000456A4
#include "types.h"
#include "DllField/ActionCmdFns.h"
#include "DllField/FieldEventState.h"

static __forceinline void FieldEventNextStep(FieldEventState *s)
{
    if (s->m_c + 1 >= 0) {
        s->m_c++;
    }
}

extern "C" u32 sub_DllField_000456A4(FieldEventState *self)
{
    u8 id = self->m_a;
    self->m_motion.m_id = 0x70;
    self->m_motion.m_2 = id;
    FieldEventNextStep(self);
    return 1;
}
