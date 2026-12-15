#include "DllSangoZukan/Unk_StepScreens.h"

void f_DllSangoZukan_00017B00(void* p);
void f_DllSangoZukan_000003E8(void* p, int v);

//! DllSangoZukan:0x00003124 f_DllSangoZukan_00003124
int f_DllSangoZukan_00003124(Unk_StepClearFlag* p) {
    if (p->m_target) {
        p->m_target->m_flags &= 0xFE;
    }
    p->m_index = (p->m_index + 1) % 12;
    return 1;
}

//! DllSangoZukan:0x00008C04 f_DllSangoZukan_00008C04
int f_DllSangoZukan_00008C04(Unk_StepClear50* p) {
    p->m_value = 0;
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}

//! DllSangoZukan:0x0000EC28 f_DllSangoZukan_0000EC28
int f_DllSangoZukan_0000EC28(Unk_StepClear13C* p) {
    p->m_value = 0;
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}

//! DllSangoZukan:0x00009D0C f_DllSangoZukan_00009D0C
int f_DllSangoZukan_00009D0C(Unk_StepCall1C* p) {
    f_DllSangoZukan_00017B00(p->m_target);
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}

//! DllSangoZukan:0x0000B270 f_DllSangoZukan_0000B270
int f_DllSangoZukan_0000B270(Unk_StepCall20* p) {
    f_DllSangoZukan_000003E8(p->m_target, 0);
    p->m_index = (p->m_index + 1) % 12;
    return 1;
}

//! DllSangoZukan:0x0001BBC8 f_DllSangoZukan_0001BBC8
int f_DllSangoZukan_0001BBC8(Unk_StepMarker284* p) {
    Unk_StepMarkerBlock* b = p->m_owner->m_block;
    b->m_marker = 0;
    p->m_value = 0;
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}

//! DllSangoZukan:0x0001BB84 f_DllSangoZukan_0001BB84
int f_DllSangoZukan_0001BB84(Unk_StepMarker284* p) {
    Unk_StepMarkerBlock* b = p->m_owner->m_block;
    b->m_marker = 1;
    p->m_value = 0;
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}

//! DllSangoZukan:0x00021298 f_DllSangoZukan_00021298
int f_DllSangoZukan_00021298(Unk_StepMarker18* p) {
    Unk_StepMarkerBlock* b = p->m_owner->m_block;
    b->m_marker = 0;
    p->m_value = 0;
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}

//! DllSangoZukan:0x00020880 f_DllSangoZukan_00020880
int f_DllSangoZukan_00020880(Unk_StepMarker18* p) {
    Unk_StepMarkerBlock* b = p->m_owner->m_block;
    b->m_marker = 2;
    p->m_value = 0;
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}
