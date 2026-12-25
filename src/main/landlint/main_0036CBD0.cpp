//! 0x0036CBD0 sub_main_0036CBD0
#include "Unk_Result.h"
#include "main/Unk_sub_main_0036CAC8_Obj.h"
#include "main/sub_main_001F4A38.h"
#include "main/sub_main_0036CB00.h"

static inline Unk_Result Mk(s32 v) { Unk_Result r; r.m_value = v; return r; }
extern "C" s32 sub_main_0036CBD0(Unk_sub_main_0036CAC8_Obj* self, s32* out0, s32* out1)
{
    Unk_Result r = Mk(sub_main_001F4A38(out0, out1, self->m_0, self->m_4));
    self->m_468 = r.m_value;
    if (r.IsFailure())
        return sub_main_0036CB00(self, r.m_value);
    return 0;
}
