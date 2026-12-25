//! DllUSGymElec:0x0000230C sub_DllUSGymElec_0000230C
#include "types.h"
#include "DllUSGymElec/Unk_DllUSGymElec_vtable_00005198.h"
#include "DllUSGymElec/sub_DllUSGymElec_00000224.h"
#include "proto/sub_DllUSGymElec_0000022C.h"
#include "proto/sub_DllUSGymElec_00000234.h"
#include "DllUSGymElec/sub_DllUSGymElec_0000023C.h"
extern "C" void sub_DllUSGymElec_0000230C(Unk_DllUSGymElec_vtable_00005198 *gym, s32 index, const Vec3 *scale) {
    Unk_DllUSGymElec_Part *model;
    void *ptr;
    if (&gym->m_18 == 0) {
        return;
    }
    ptr = sub_DllUSGymElec_00000224(gym->m_8)->m_34;
    model = gym->m_18.m_part[index];
    if (model != 0) {
        sub_DllUSGymElec_0000022C(ptr, model, 0);
        sub_DllUSGymElec_00000234(ptr, model, 0);
        sub_DllUSGymElec_0000023C(model, scale);
    }
}
