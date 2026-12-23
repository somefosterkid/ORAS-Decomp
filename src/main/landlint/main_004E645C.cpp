//! 0x004E645C sub_main_004E645C
#include "types.h"
#include "Unk_Result.h"
#include "main/Unk_main_004E645C_Src.h"
extern "C" Unk_Result sub_main_001F4554(u64 *out, s64 *value);
extern "C" s64 sub_main_004E645C(Unk_main_004E645C_Src *self)
{
    s64 value = 0;
    if (self->vf10()) {
        u64 tmp;
        if ((s32)(sub_main_001F4554(&tmp, &value).m_value & 0x80000000) < 0) {
            value = 0;
        }
    }
    return value;
}
