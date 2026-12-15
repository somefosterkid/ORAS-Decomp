#include "types.h"
#include "Unk_Words6.h"

//! 0x0017D0C0 f_main_0017D0C0
void f_main_0017D0C0(const Unk_Words6* src, Unk_Words6* dst)
{
    const Unk_Words6Data* a = src->m_data;
    Unk_Words6Data* b = dst->m_data;
    for (int i = 0; i < 6; i++)
        b->m_w[i] = a->m_w[i];
    dst->m_tag = src->m_tag;
}

#include "Unk_Counter.h"

//! 0x00181D50 _ZN11Unk_Counter3AddEii
void Unk_Counter::Add(s32 mode, s32 n)
{
    if (m_enabled) {
        if (mode == 0)
            m_count += n;
        else if (mode == 1)
            m_fcount += (f32)n;
    }
}
