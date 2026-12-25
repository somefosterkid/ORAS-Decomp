//@flags: fpregO2
//! 0x004E6354 sub_main_004E6354
#include "types.h"
#include "Unk_Result.h"
#include "main/Unk_main_004E645C_Src.h"

extern "C" Unk_Result sub_main_001F4AD8(u32 *info, u64 *size, s32 *count, u32 id);

static __forceinline void Panic(u32 value, u32 pc) { Unk_Result r = { value }; Unk_PanicIfFailed(r, pc); }
static __forceinline void GetBytes(s64 &value, u32 *info, u64 *size, s32 *count, Unk_main_004E645C_Src *self)
{
    if (self->vf10()) {
        Unk_Result result = sub_main_001F4AD8(info, size, count, 0xF0000001);
        if ((s32)(result.m_value & 0x80000000) >= 0) {
            value = *size * *count;
        } else {
            Panic(result.m_value, UNK_CURRENT_PC());
        }
    }
}

extern "C" s64 sub_main_004E6354(Unk_main_004E645C_Src *self)
{
    s64 value = 0;
    if (self->vf10()) {
        u64 size;
        s32 count[2];
        u32 info[3];
        GetBytes(value, info, &size, count, self);
    }
    return value;
}
