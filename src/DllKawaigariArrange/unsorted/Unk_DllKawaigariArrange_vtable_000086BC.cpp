#include "DllKawaigariArrange/Unk_DllKawaigariArrange_vtable_000086BC.h"

extern void f_DllKawaigariArrange_00000608(void* a, void* b, u32 c);
extern void sub_003AA244(void* p);
extern void sub_0035E380(void* p);

//! DllKawaigariArrange:0x00007950 Unk_DllKawaigariArrange_vtable_000086E8D0Ev
//! DllKawaigariArrange:0x00007988 Unk_DllKawaigariArrange_vtable_000086E8D2Ev
//! DllKawaigariArrange:0x00007880 _ZN39Unk_DllKawaigariArrange_vtable_000086BCD0Ev
//! DllKawaigariArrange:0x000078E8 _ZN39Unk_DllKawaigariArrange_vtable_000086BCD2Ev
Unk_DllKawaigariArrange_vtable_000086BC::~Unk_DllKawaigariArrange_vtable_000086BC()
{
    delete m_24;
    sub_003AA244(m_20);
}

//! DllKawaigariArrange:0x00007754 _ZN39Unk_DllKawaigariArrange_vtable_000086BC3vf4Ev
void Unk_DllKawaigariArrange_vtable_000086BC::vf4()
{
    Unk_DllKawaigariArrange_Entry* e = m_24->m_34;
    if (e) {
        Unk_DllKawaigariArrange_Pair* p = e->m_c;
        if (p->m_4) {
            f_DllKawaigariArrange_00000608(p->m_4, p->m_0, 0);
            f_DllKawaigariArrange_00000608(p->m_4, p->m_0, 1);
        }
        if (e->m_40)
            sub_0035E380(e->m_40);
    }
}
