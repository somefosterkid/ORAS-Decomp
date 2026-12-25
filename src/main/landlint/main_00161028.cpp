//! 0x00161028 sub_main_00161028
#include "types.h"
#include "main/Unk_main_Obj_0014D588.h"
#include "proto/sub_main_0017F424.h"
extern "C" void sub_main_00161028(Unk_main_Obj_00161028 *self, const Unk_main_Item_00161028 *src) {
    Unk_main_Item_00161028 *dst;
    dst = &self->m_dc;
    sub_main_0017F424(&self->m_dc.m_4, &src->m_4);
    dst->m_c = src->m_c;
    sub_main_0017F424(&dst->m_10, &src->m_10);
    dst->m_18 = src->m_18;
    dst->m_1a = src->m_1a;
    dst->m_1b = src->m_1b;
    dst->m_1c = src->m_1c;
    dst->m_20 = src->m_20;
}
