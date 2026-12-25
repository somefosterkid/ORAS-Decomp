//@flags: fpreg
//! 0x0039E7A0 sub_main_0039E7A0
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
#include "Unk_main_vtable_005DE178.h"
#include "proto/sub_00195F84.h"
#include "main/Unk_sub_main_0039E7A0.h"

extern "C" const Mtx34 *sub_main_0017A428(void);
extern "C" void sub_main_001452B4(Mtx34 *out, const Mtx34 *m);
extern "C" void sub_main_0053FF90(Mtx34 *out, const Mtx34 *a, const Mtx34 *b);
extern "C" void (*data_006173F0[])(void *);
extern s32 data_005A55FC;

static __forceinline void CheckPointer(const void *p) {
    if (!p) {
        for (;;) {
            if (data_006173F0[27]) {
                data_006173F0[27](&data_005A55FC);
            }
        }
    }
}

extern "C" void sub_main_0039E7A0(Unk_main_vtable_005DE178 *self, Unk_sub_main_0039E7A0_Model *model, s32 index) {
    bool useTranslate;
    bool useRotate;
    u32 i;
    u32 j;
    if (self->m_8 != model) {
        return;
    }
    for (i = 0; i < self->m_10; i++) {
        if (static_cast<Unk_sub_main_0039E7A0_Group *>(self->m_14)[i].m_0 != index) {
            continue;
        }
        for (j = 0; j < static_cast<Unk_sub_main_0039E7A0_Group *>(self->m_14)[i].m_8; j++) {
            Unk_sub_main_0039E7A0_Item *item = &static_cast<Unk_sub_main_0039E7A0_Group *>(self->m_14)[i].m_c[j];
            Unk_sub_main_0039E7A0_Target *target = item->m_0->vf10();
            bool useScale = item->m_4 != 0;
            useRotate = item->m_8 != 0;
            useTranslate = item->m_c != 0;
            const Unk_sub_main_0039E7A0_Xform *world = &model->vf3()->m_4[index];
            const Unk_sub_main_0039E7A0_Xform *local = &model->vf5()->m_4[index];
            {
                Mtx34 *mtx = &target->m_4c.m_mtx;
                Vec3 *scale = &target->m_4c.m_scale;
                const Unk_sub_main_0039E7A0_Xform *base = &item->m_0->m_34;
                CheckPointer(mtx);
                Vec3 trans;
                trans.x = base->m_mtx.m[0][3];
                trans.y = base->m_mtx.m[1][3];
                trans.z = base->m_mtx.m[2][3];
                sub_main_001452B4(mtx, sub_main_0017A428());
                if (useRotate) {
                    mtx->m[0][0] = local->m_mtx.m[0][0];
                    mtx->m[1][0] = local->m_mtx.m[1][0];
                    mtx->m[2][0] = local->m_mtx.m[2][0];
                    mtx->m[0][1] = local->m_mtx.m[0][1];
                    mtx->m[1][1] = local->m_mtx.m[1][1];
                    mtx->m[2][1] = local->m_mtx.m[2][1];
                    mtx->m[0][2] = local->m_mtx.m[0][2];
                    mtx->m[1][2] = local->m_mtx.m[1][2];
                    mtx->m[2][2] = local->m_mtx.m[2][2];
                }
                if (useTranslate) {
                    mtx->m[0][3] = local->m_mtx.m[0][3];
                    mtx->m[1][3] = local->m_mtx.m[1][3];
                    mtx->m[2][3] = local->m_mtx.m[2][3];
                }
                if (useScale) {
                    mtx->m[0][0] *= world->m_scale.x;
                    mtx->m[1][0] *= world->m_scale.x;
                    mtx->m[2][0] *= world->m_scale.x;
                    mtx->m[0][1] *= world->m_scale.y;
                    mtx->m[1][1] *= world->m_scale.y;
                    mtx->m[2][1] *= world->m_scale.y;
                    mtx->m[0][2] *= world->m_scale.z;
                    mtx->m[1][2] *= world->m_scale.z;
                    mtx->m[2][2] *= world->m_scale.z;
                    scale->x = local->m_scale.x * base->m_scale.x;
                    Vec3 *scale_in = scale;
                    Vec3 *scale_in_2 = scale;
                    Vec3 * scale_in_3 = scale;
                    scale_in->y = local->m_scale.y * base->m_scale.y;
                    scale_in_3->z = local->m_scale.z * base->m_scale.z;
                } else {
                    scale->x = base->m_scale.x;
                }
                sub_00195F84(mtx, mtx, &trans);
                sub_main_0053FF90(mtx, mtx, &base->m_mtx);
            }
            target->m_4c.m_flags |= 0x800;
        }
        return;
    }
}
