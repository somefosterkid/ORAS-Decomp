//@flags: fpreg
//! 0x0039EC70 _ZN33Unk_main_vtable_005DE18C_0039E2608OnUpdateEP18Unk_0039E260_Modeli
#include "main/Unk_0039E260_0039E260.h"
extern "C" void sub_main_001452B4(Mtx34 *dst, const Mtx34 *src);
extern "C" const Mtx34 *sub_main_0017A428(void);
extern "C" const Mtx34 * sub_main_00195F84(Mtx34 *out, const Mtx34 *m, const Vec3 *t);
extern "C" void sub_main_0053FF90(Mtx34 *out, const Mtx34 *m, const Mtx34 *by);

static __forceinline Vec3 MakeVec3(f32 x, f32 y, f32 z)
{
    Vec3 v;
    v.x = x;
    v.y = y;
    v.z = z;
    return v;
}
static inline void Halt()
{
    for (;;) {
        if (data_006173F0.m_6C != 0) {
            data_006173F0.m_6C(data_005A55FC);
        }
    }
}

static __forceinline void Release(Unk_0039E260_Item *item) {
    if (item->m_2c != 0 && sub_main_003883A8(item->m_2c, item, item->m_30) != 0) {
        item->m_2c = 0;
        item->m_30 = -1;
    }
}
static __forceinline void Detach(Unk_0039E260_Vector<Unk_main_vtable_005DE18C_0039E260> *list, Unk_main_vtable_005DE18C_0039E260 *const &value) {
    list->m_end = std::remove(list->m_begin, list->m_end, value);
}
__forceinline Unk_main_vtable_005DE18C_0039E260::~Unk_main_vtable_005DE18C_0039E260() {
    for (u32 i = 0; i < m_10; i++) {
        Release(m_14[i].m_0);
    }
    Detach(m_8->m_130, this);
    if (m_14 != 0) {
        operator delete(m_14);
        m_14 = 0;
    }
}

void Unk_main_vtable_005DE18C_0039E260::OnUpdate(Unk_0039E260_Model *source, s32)
{
    bool useRotate;
    bool useScale;
    if (m_8 == source) {
        for (u32 i = 0; i < m_10; i++) {
            Unk_0039E260_Record *link = &m_14[i];
            Unk_BoneTarget_0039EC70 *target = link->m_0->GetTarget();
            useScale = link->m_useScale != 0;
            useRotate = link->m_useRotate != 0;
            const Unk_Transform_0039EC70 *from = &source->m_bc;
            bool useTranslate = link->m_useTranslate != 0;
            Unk_Transform_0039EC70 src;
            Mtx34 *srcMtx = &src.m_mtx;
            sub_main_001452B4(srcMtx, &from->m_mtx);
            src.m_scale = from->m_scale;
            src.m_flags = from->m_flags;
            {
                Unk_Transform_0039EC70 *dst = &target->m_4c;
                const Unk_Transform_0039EC70 *bind = &link->m_0->m_34;
                Vec3 *scale = &dst->m_scale;
                Vec3 *scale_s = scale;
                if (dst == 0) {
                    Halt();
                }
                Vec3 trans;
                f32 tx = bind->m_mtx.m[0][3];
                f32 ty = bind->m_mtx.m[1][3];
                f32 tz = bind->m_mtx.m[2][3];
                trans = MakeVec3(tx, ty, tz);
                sub_main_001452B4(&dst->m_mtx, sub_main_0017A428());
                if (useRotate) {
                    dst->m_mtx.m[0][0] = src.m_mtx.m[0][0];
                    dst->m_mtx.m[1][0] = src.m_mtx.m[1][0];
                    dst->m_mtx.m[2][0] = src.m_mtx.m[2][0];
                    dst->m_mtx.m[0][1] = src.m_mtx.m[0][1];
                    dst->m_mtx.m[1][1] = src.m_mtx.m[1][1];
                    dst->m_mtx.m[2][1] = src.m_mtx.m[2][1];
                    dst->m_mtx.m[0][2] = src.m_mtx.m[0][2];
                    dst->m_mtx.m[1][2] = src.m_mtx.m[1][2];
                    dst->m_mtx.m[2][2] = src.m_mtx.m[2][2];
                }
                if (useTranslate) {
                    dst->m_mtx.m[0][3] = src.m_mtx.m[0][3];
                    dst->m_mtx.m[1][3] = src.m_mtx.m[1][3];
                    dst->m_mtx.m[2][3] = src.m_mtx.m[2][3];
                }
                if (useScale) {
                    scale->x = src.m_scale.x * bind->m_scale.x;
                    scale->y = src.m_scale.y * bind->m_scale.y;
                    scale->z = src.m_scale.z * bind->m_scale.z;
                } else {
                    scale_s->x = bind->m_scale.x;
                    scale_s->y = bind->m_scale.y;
                    scale_s->z = bind->m_scale.z;
                }
                const Mtx34 * r_ = sub_main_00195F84(&dst->m_mtx, &dst->m_mtx, &trans);
                Mtx34 * arg1_0 = &dst->m_mtx;
                sub_main_0053FF90(arg1_0, r_, &bind->m_mtx);
            }
            target->m_4c.m_flags |= 0x800;
        }
    }
}
