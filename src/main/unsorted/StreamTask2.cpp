//@flags: fpreg
#include "types.h"
#include "Unk_main_vtable_005DC690.h"
#include "StreamTask.h"

extern void sub_00331108(StreamWork* w);
extern void sub_00330BDC(StreamWork* w, u32 v);
extern void sub_003310DC(StreamWork* w);
extern void sub_003311A4(StreamWork* w);
extern s32 sub_00127FB8(u8* p, s32 a, StreamTarget* t, u32 n, u32 z);
extern u32 sub_004BFF8C(u8* p, s32 a);
extern u32 sub_00330D54(u8* p, u32 a, u32 b, StreamTarget* t);
extern u32 sub_0033164C(u32 a, u32 b, u32 c, u8* d);

//! 0x00333C94 Unk_main_vtable_005DC690::vf2
void Unk_main_vtable_005DC690::vf2()
{
    StreamWork w;
    sub_00331108(&w);
    sub_00330BDC(&w, m_1c);
    if (m_2c == 0 && (s32)m_28 != -1) {
        s32 id = m_28;
        if (sub_00127FB8(w.m_0c, id, (StreamTarget*)m_3c, 2, 0) == 0) {
            ((StreamTarget*)m_3c)->m_18 = 2;
            m_40 = 0;
            sub_003311A4(&w);
            return;
        }
        m_2c = sub_004BFF8C(w.m_0c, id);
    }
    u8* p = m_20 ? m_20->m_0c : 0;
    u32 r = sub_0033164C(m_2c, m_30, m_1c, p);
    if (r == 0) {
        if (sub_00330D54(w.m_0c, m_2c, m_30, (StreamTarget*)m_3c) == 0) {
            ((StreamTarget*)m_3c)->m_18 = 2;
            m_40 = 0;
            sub_003311A4(&w);
            return;
        }
        r = sub_0033164C(m_2c, m_30, m_1c, w.m_0c);
    }
    u32 k = m_2c;
    m_38 = r;
    m_34 = k;
    ((StreamTarget*)m_3c)->m_18 = 2;
    sub_003310DC(&w);
    m_40 = 1;
    sub_003311A4(&w);
}
