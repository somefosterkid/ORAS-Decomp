#include "types.h"
#include "proto/sub_0014EA9C.h"
#include "DllSparring/Unk_DllSparring_vtable_00019188.h"

#include "proto/sub_0014E380.h"
u32 sub_00117514();
void sub_00477D24(void* a, void* b, u32 c, u32 d, s32 e, u32 f);
void sub_00470F1C(void* a, void* b, u32 c, u32 d);
void sub_0038C980(void* a, void* b, s32 c, s32 d);

//! DllSparring:0x000114C8 Unk_DllSparring_vtable_00019188::vf8
void Unk_DllSparring_vtable_00019188::vf8() {
    if (!m_10) {
        sub_0014EA9C(0, 0, 0);
    }
    if (m_1c) {
        sub_0014EA9C(0, 0, 0);
    }
    if (!m_1d) {
        sub_0014EA9C(0, 0, 0);
    }
    if (m_10 && !m_1c && m_1d) {
        sub_00477D24(m_10, m_c, 0, 0, -1, 0);
        if (!m_1e) {
            sub_0014E380();
            u32 v = sub_00117514();
            sub_00470F1C(m_10, m_c, v, 0x20000);
            m_1e = 1;
        }
        sub_0038C980(m_c, m_10->m_1d0, static_cast<s8>(m_4), -1);
        m_1c = 1;
    }
}
