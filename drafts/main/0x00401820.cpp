//@flags: fpreg
//! 0x00401820 sub_main_00401820
#include "Unk_SortedTable00401820.h"
extern "C" void sub_main_0014EA9C(s32, s32, s32);
extern "C" void sub_main_0011F074(s32, s32, s32);
extern "C" void sub_main_00401820(Unk_SortedTable00401820 *p, u32 id, const Vec3 *a, const Vec3 *b)
{
    
    if (p->m_90 >= 5) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    for (u8 i = 0; i < 5; i++) {
        if (p->m_04[i].id == id) {
            p->m_04[i].a = *a;
            p->m_04[i].b = *b;
            return;
        }
        if (p->m_04[i].id > id) {
            Unk_SortedTable00401820 * p_c = p;
            u32 id_c = id;
            if (p_c->m_90 >= 5) {
                sub_main_0011F074(0, 0, 0);
            }
            for (s32 j = p_c->m_90 - 1; j >= i; j--) {
                if (j + 1 < 5) {
                    p_c->m_04[j + 1] = p_c->m_04[j];
                }
            }
            p_c->m_04[i].id = id_c;
            p_c->m_04[i].a = *a;
            p_c->m_04[i].b = *b;
            if (p_c->m_90 < 5) {
                p_c->m_90++;
            }
            return;
        }
    }
}
