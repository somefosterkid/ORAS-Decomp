//@flags: fpregO2
//! 0x003C4EAC sub_main_003C4EAC //@flags: fpregO2
#include "types.h"
#include "main/Unk_main_struct_003C4E64.h"
static __forceinline const u32 *At(const u32 *p, u32 off) { return reinterpret_cast<const u32 *>(reinterpret_cast<const u8 *>(p) + off); }
static __forceinline void RunStep(Unk_main_struct_003C4E64 *s)
{
    Unk_main_ScriptStep step;
    sub_main_003C50B0(s, &step);
    step.m_14 = 0;
    const u32 *start = s->m_c;
    s->m_28->vf2(s, &step);
    const u32 *table = s->m_24->m_4;
    if (table != 0) {
        const u32 *now = s->m_c;
        const u32 *next = At(start, table[step.m_0]);
        if (now != next) s->m_c = now > next ? now : next;
    }
}
extern "C" void sub_main_003C4EAC(Unk_main_struct_003C4E64 *s)
{
    if (s->m_1c == 0) {
        if (s->m_1d == 0) {
            s32 t;
            do {
                t = *s->m_c;
                if (s->m_14 == t) RunStep(s);
                if (t == -1) { s->m_1d = 1; break; }
            } while (s->m_14 == t && s->m_1d == 0);
        }
        if (s->m_14 >= s->m_18) s->m_1c = 1;
        s->m_14++;
    }
}
