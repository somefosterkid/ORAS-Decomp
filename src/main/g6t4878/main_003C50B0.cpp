//@flags: O2
//! 0x003C50B0 sub_main_003C50B0
#include "types.h"
#include "main/Unk_main_struct_003C4E64.h"

extern "C" void sub_main_003C50B0(Unk_main_struct_003C4E64 *script, Unk_main_ScriptStep *step)
{
    u32 opt = 0;
    const u32 *cur = script->m_c;
    u32 first = *cur;
    cur++;
    script->m_c = cur;
    u32 second = *cur;
    cur++;
    script->m_c = cur;
    const u16 *half_cur = reinterpret_cast<const u16 *>(cur);
    u32 half = *half_cur;
    half_cur++;
    script->m_c = reinterpret_cast<const u32 *>(half_cur);
    if (static_cast<s32>(script->m_20) >= 2) {
        opt = *half_cur;
        half_cur++;
        script->m_c = reinterpret_cast<const u32 *>(half_cur);
    }
    u32 last = *half_cur;
    half_cur++;
    script->m_c = reinterpret_cast<const u32 *>(half_cur);
    u16 opt16 = opt;
    step->m_10 = opt16;
    step->m_8 = second;
    step->m_c = half;
    step->m_0 = last;
    step->m_4 = first;
}
