#include "Unk_ModeHolder10.h"

void sub_001229EC(void* o, int v);
void sub_001170D8(void* o);
void sub_00114694(void* o);

//! 0x0010BDF8 _ZN16Unk_ModeHolder105ResetEv
void Unk_ModeHolder10::Reset()
{
    if (m_18 == 0)
        return;
    if (m_18 == 1)
        sub_001229EC(m_10, 0);
    else if (m_18 == 2)
        sub_001170D8(m_14);
    m_14 = 0;
    m_10 = 0;
    m_18 = 0;
    void* p = m_00->m_24;
    if (p != 0)
        sub_00114694(p);
}
