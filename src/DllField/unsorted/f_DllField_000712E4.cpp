#include "DllField/Unk_DllField_000712E4.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E68.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030AA8.h"
#include "DllDendouDemo/Unk_DllDendouDemo_vtable_00004334.h"

extern s32 sub_DllField_00072EC8(void* self);
extern void sub_0010A350(u32 a, u32 b);

// release every pending handle and allocation
//! DllField:0x000712E4 f_DllField_000712E4
void Unk_DllField_000712E4::f_DllField_000712E4()
{
    s8 zero ;
    if (sub_DllField_00072EC8(this) != 0) {
        sub_0014EA9C(0, 0, 0);
    }
    zero = 0;
    for (u32 i = zero; i < 4; i++) {
        if (m_98[i].m_0 != 0) {
            sub_00139404(m_4->m_0, m_98[i].m_0);
            m_98[i].m_0 = 0;
        }
    }
    { int tmp ; tmp = zero; int tmp2 = tmp; s32 i = tmp2; while (i < 7) {
        if (m_c[i].m_10 != (u32)-1) {
            sub_00372174(m_4->m_0, m_c[i].m_10);
            m_c[i].m_10 = (u32)-1;
        } i++; } }
    for (s32 i = zero; i < 7; i++) {
        if (m_c[i].m_8 != 0) {
            sub_00139DA4(m_c[i].m_8);
            m_c[i].m_8 = 0;
            sub_0010A350(sub_0010E060(m_8->m_14), m_c[i].m_0);
        }
        m_c[i].m_0 = -1;
    }
}
