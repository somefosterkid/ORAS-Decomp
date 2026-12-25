//! DllTownmap:0x00001590 sub_DllTownmap_00001590
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F168.h"
#include "DllTownmap/sub_DllTownmap_000002B8.h"

static inline void Set20(Unk_DllTownmap_Param *const &p, bool b = true) { if (p != 0) p->m_20 = b; }
static inline void Set38(Unk_DllTownmap_vtable_0000F168 *p, bool b) { p->m_38 = b; }
extern "C" void sub_DllTownmap_00001590(Unk_DllTownmap_vtable_0000F168 *arg0) {
    Set20(arg0->m_step.m_param);
    Set38(arg0, true);
    sub_DllTownmap_000002B8(arg0->m_buf18, 0);
}
