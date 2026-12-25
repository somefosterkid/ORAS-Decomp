//! DllTownmap:0x00001210 sub_DllTownmap_00001210
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F168.h"

static inline void SetState20(Unk_DllTownmap_Param *const &p, const s8 &v) {
    if (p != 0) {
        p->m_20 = v;
    }
}
extern "C" void sub_DllTownmap_00001210(Unk_DllTownmap_vtable_0000F168 *object, s16 value) {
    object->m_step.m_param->m_22 = value;
    SetState20(object->m_step.m_param, 2);
    object->m_38 = 1;
}
