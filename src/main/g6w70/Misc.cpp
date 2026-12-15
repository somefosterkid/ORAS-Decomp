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

#include "Unk_StateObj90.h"

//! 0x00192E24 f_main_00192E24
u32 f_main_00192E24(u32 x)
{
    x = x - ((x >> 1) & 0x55555555);
    x = (x & 0x33333333) + ((x >> 2) & 0x33333333);
    x = (x + (x >> 4)) & 0x0F0F0F0F;
    x = x + (x >> 8);
    x = x + (x >> 16);
    return x & 0x3F;
}

void sub_00190F4C(void* obj, u32 v);

//! 0x0018F378 _ZN14Unk_StateObj906FinishEv
void Unk_StateObj90::Finish()
{
    if (m_state != 4) {
        if (m_target) {
            if (m_arg134 == 0)
                sub_00190F4C(m_target, 1);
        }
        m_state = 4;
    }
    m_flag130 = 0;
}

//! 0x0017849C f_main_0017849C
bool f_main_0017849C(s32 y)
{
    if (y % 400 == 0)
        return true;
    if (y % 100 == 0)
        return false;
    return (y & 3) == 0;
}
