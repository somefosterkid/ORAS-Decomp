//! DllUSGymWater:0x00000BF0 sub_DllUSGymWater_00000BF0
#include "types.h"
#include "DllUSGymWater/Unk_DllUSGymWater_vtable_00003310.h"
#include "DllUSGymWater/Unk_DllUSGymWater_000021CC.h"
#include "DllUSGymWater/sub_DllUSGymWater_00000230.h"
#include "DllUSGymWater/sub_DllUSGymWater_000002B8.h"
#include "DllUSGymWater/sub_DllUSGymWater_000002C0.h"
#include "DllUSGymWater/sub_DllUSGymWater_000002C8.h"
#include "DllUSGymWater/sub_DllUSGymWater_000002D0.h"
#include "DllUSGymWater/sub_DllUSGymWater_000002D8.h"
#include "DllUSGymWater/sub_DllUSGymWater_000002E0.h"
#include "DllUSGymWater/sub_DllUSGymWater_000002E8.h"

extern "C" void sub_DllUSGymWater_00000BF0(Unk_DllUSGymWater_vtable_00003310 *self) {
    sub_DllUSGymWater_000002B8(0xa0060, 0);
    sub_DllUSGymWater_000002B8(0xa006b, 0);
    FieldSeqSystem *scene = sub_DllUSGymWater_00000230(self->m_8)->m_34;
    if (self->m_40 != 0) {
        sub_DllUSGymWater_000002C0(scene, self->m_40);
    }
    for (s32 i = 0; i < 3; i++) {
        if (self->m_28[i] != 0) {
            sub_DllUSGymWater_000002C0(scene, self->m_28[i]);
        }
    }
    sub_DllUSGymWater_000002C0(scene, self->m_18);
    sub_DllUSGymWater_000002C0(scene, self->m_10);
    if (self->m_44 != 0) {
        self->m_44->vf4();
        if (self->m_44 != 0) {
            self->m_44->vf1();
        }
    }
    if (self->m_40 != 0) {
        self->m_40->vf1();
    }
    for (s32 i = 0; i < 3; i++) {
        if (self->m_34[i] != 0) {
            self->m_34[i]->vf4();
            if (self->m_34[i] != 0) {
                self->m_34[i]->vf1();
            }
        }
        if (self->m_28[i] != 0) {
            self->m_28[i]->vf1();
        }
    }
    for (s32 i = 0; i < 3; i++) {
        Unk_DllUSGymWater_000021CC_Area *area = data_DllUSGymWater_00004B20[i];
        if (area != 0 && area->m_C != 0) {
            sub_DllUSGymWater_000002C8(area->m_C);
            area->m_C = 0;
        }
    }
    for (s32 i = 0; i < 3; i++) {
        if (self->m_1c[i] != 0) {
            self->m_1c[i]->vf1();
        }
    }
    if (self->m_18 != 0) {
        self->m_18->vf1();
    }
    for (u32 i = 0; i < self->m_80; i++) {
        if (self->m_14[i] != 0) {
            self->m_14[i]->vf1();
        }
    }
    sub_DllUSGymWater_000002C8(self->m_14);
    if (self->m_10 != 0) {
        self->m_10->vf1();
    }
    sub_DllUSGymWater_000002D0(self->m_50);
    for (s32 i = 0; i < 10; i++) {
        sub_DllUSGymWater_000002D8(self->m_54[i], 0);
        delete self->m_54[i];
    }
    if (sub_DllUSGymWater_000002E0(self->m_48, 0x111)) {
        sub_DllUSGymWater_000002E8(self->m_48, 0x111);
    }
}
