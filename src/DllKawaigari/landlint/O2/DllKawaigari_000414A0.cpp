//@flags: O2
//! DllKawaigari:0x000414A0 sub_DllKawaigari_000414A0
#include "types.h"
#include "Unk_DllKawaigari_Root.h"
#include "DllKawaigari/Unk_DllKawaigari_vtable_000E1FF4.h"
extern "C" s32 sub_DllKawaigari_000414A0()
{
    Unk_DllKawaigari_vtable_000E1FF4 *p = data_DllKawaigari_0010CD64.m_48->m_24;
    s32 *h = p->m_3c;
    s32 v = p->m_2c * 8 / 5;
    h[0] = v;
    h[1] = v;
    h[2] = v;
    h[3] = v;
    h[4] = v;
    h[5] = v;
    h[6] = v;
    h[7] = v;
    f32 h1 = 50.0f;
    h[8] = 0;
    h[9] = 0;
    h[10] = 0;
    h[11] = 0;
    p->m_7c[0] = 50.0f;
    p->m_7c[1] = 50.0f;
    p->m_7c[2] = h1;
    p->m_7c[3] = 50.0f;
    f32 *q = p->m_8c;
    q[0] = 50.0f;
    q[1] = 50.0f;
    q[2] = 50.0f;
    q[3] = 50.0f;
    return 1;
}
