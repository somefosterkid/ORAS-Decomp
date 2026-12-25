//! DllTownmap:0x000015B4 sub_DllTownmap_000015B4
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F168.h"
#include "DllTownmap/sub_DllTownmap_000002B8.h"

static inline void SetState20(Unk_DllTownmap_Param *const &p, s8 v) {
    if (p != 0) {
        p->m_20 = v;
    }
}
extern "C" void sub_DllTownmap_000015B4(Unk_DllTownmap_vtable_0000F168 *arg0) {
    SetState20(arg0->m_step.m_param, 0);
    arg0->m_38 = 1;
    sub_DllTownmap_000002B8(arg0->m_buf18, 0);
}
