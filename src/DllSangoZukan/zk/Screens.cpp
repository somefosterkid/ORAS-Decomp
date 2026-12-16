#include "DllSangoZukan/Unk_StepScreens.h"
#include "proto/f_DllSangoZukan_0001902C.h"
#include "proto/f_DllSangoZukan_000003E8.h"
#include "proto/sub_DllSangoZukan_000031EC.h"
#include "proto/sub_DllSangoZukan_00002534.h"

void f_DllSangoZukan_00017B00(void* p);
int f_DllSangoZukan_00018E38(void* p);
void f_DllSangoZukan_000002A8(void* p, u32 v);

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

//! DllSangoZukan:0x00004770 f_DllSangoZukan_00004770
int f_DllSangoZukan_00004770(Unk_StepCall20* p) {
    if (f_DllSangoZukan_0001902C(p->m_target)) {
        return 1;
    }
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}

//! DllSangoZukan:0x0000A270 f_DllSangoZukan_0000A270
int f_DllSangoZukan_0000A270(Unk_StepCall1C* p) {
    if (f_DllSangoZukan_00018E38(p->m_target)) {
        return 1;
    }
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}




// not matched: 0x3004 (strd of the 2,0 pair then str; compiler orders the stores the other way), 0x23D0 and 0x A6D8 (game hoists the zero before the pending test)

void f_DllSangoZukan_00000180(void* p);

//! DllSangoZukan:0x0000234C f_DllSangoZukan_0000234C
int f_DllSangoZukan_0000234C(Unk_StepRelease34* p) {
    if (p->m_first) {
        delete p->m_first;
        p->m_first = 0;
    }
    if (p->m_second) {
        delete p->m_second;
        p->m_second = 0;
    }
    if (p->m_buffer) {
        f_DllSangoZukan_00000180(p->m_buffer);
        p->m_buffer = 0;
    }
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}

//! DllSangoZukan:0x00009C80 f_DllSangoZukan_00009C80
int f_DllSangoZukan_00009C80(Unk_StepRelease1C* p) {
    if (p->m_first) {
        delete p->m_first;
        p->m_first = 0;
    }
    if (p->m_second) {
        delete p->m_second;
        p->m_second = 0;
    }
    if (p->m_third) {
        delete p->m_third;
        p->m_third = 0;
    }
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}

//! DllSangoZukan:0x00027D20 f_DllSangoZukan_00027D20
int f_DllSangoZukan_00027D20(Unk_StepRelease14* p) {
    if (p->m_first) {
        delete p->m_first;
        p->m_first = 0;
    }
    if (p->m_second) {
        delete p->m_second;
        p->m_second = 0;
    }
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}
