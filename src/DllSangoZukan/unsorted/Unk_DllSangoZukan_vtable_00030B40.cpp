#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030B40.h"

u32 sub_004C8860(void* host);
u32 sub_004C886C(void* host, u32 v);
u32 sub_004C896C(u32 a, u32 b);
void sub_00365F90(void* p, f32 v);
void sub_0014D098(void* a, void* host, u32 b, u32 c, u32 d);
void sub_0035E380(void* p);

//! DllSangoZukan:0x00006948 Unk_DllSangoZukan_vtable_00030B40::vf3
void Unk_DllSangoZukan_vtable_00030B40::vf3() {
    u32 a = sub_004C8860(m_ctx->m_host);
    u32 b = sub_004C886C(m_ctx->m_host, 1);
    u32 r = sub_004C896C(a, b);
    if (m_unk284 && m_unk284->m_18) {
        sub_00365F90(m_unk284->m_18, m_unk284->m_2c);
    }
    if (m_unk40 && (m_unk44->m_b7 & 1)) {
        sub_0014D098(m_unk40, m_ctx->m_host, 1, r, 0);
    }
    if (m_1990) {
        m_1990->vf5(m_ctx->m_host, 1);
    }
    if (m_1994) {
        sub_0035E380(m_1994);
    }
}
