#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_00019188.h"

u32 sub_0014EA9C(u32, u32, u32);
u32 sub_0014E380();
u32 sub_00117514();
void sub_00477D24(void* a, void* b, u32 c, u32 d, s32 e, u32 f);
void sub_00470F1C(void* a, void* b, u32 c, u32 d);
void sub_0038C980(void* a, void* b, s32 c, s32 d);

//! DllSparring:0x000114C8 Unk_DllSparring_vtable_00019188::vf8
void Unk_DllSparring_vtable_00019188::vf8() {
    if (!m_10) {
        sub_0014EA9C(0, 0, 0);
    }
    if (m_1C) {
        sub_0014EA9C(0, 0, 0);
    }
    if (!m_1D) {
        sub_0014EA9C(0, 0, 0);
    }
    if (m_10 && !m_1C && m_1D) {
        sub_00477D24(m_10, m_C, 0, 0, -1, 0);
        if (!m_1E) {
            sub_0014E380();
            u32 v = sub_00117514();
            sub_00470F1C(m_10, m_C, v, 0x20000);
            m_1E = 1;
        }
        sub_0038C980(m_C, m_10->m_1D0, m_4, -1);
        m_1C = 1;
    }
}
