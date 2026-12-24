//@flags: fpreg
//! DllSangoZukan:0x00003734 sub_DllSangoZukan_00003734
#include "types.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_00003734_Arg0.h"

extern "C" void sub_DllSangoZukan_000002A0(Unk_DllSangoZukan_00003734_Model *model, Unk_DllSangoZukan_00003734_Vec3 *v);
extern "C" void *sub_DllSangoZukan_00000360(void *device, u32 index);
extern "C" void sub_DllSangoZukan_00000368(void *device, u32 index);
extern "C" void sub_DllSangoZukan_00000370(void *device, u32 index);
extern "C" void sub_DllSangoZukan_00000378(void *device, u32 index);
extern "C" void sub_DllSangoZukan_00000420(Unk_DllSangoZukan_00003734_Camera *camera, Unk_DllSangoZukan_00003734_Vec3 *a, Unk_DllSangoZukan_00003734_Vec3 *b);
extern "C" u32 sub_DllSangoZukan_00000428(void *pad, u32 mask, u32 index);
extern "C" void sub_DllSangoZukan_00000430(Unk_DllSangoZukan_00003734_Model *model, Unk_DllSangoZukan_00003734_Vec3 *v);

extern "C" void sub_DllSangoZukan_00003734(Unk_sub_DllSangoZukan_00003734_Arg0 *self)
{
    s8 prev = self->m_3966;
    self->m_3966 = 0;
    if (self->m_3c == 1) {
        void *pad = sub_DllSangoZukan_00000360(self->m_10->m_00, 0);
        sub_DllSangoZukan_00000368(self->m_10->m_00, 0);
        sub_DllSangoZukan_00000370(self->m_10->m_00, 0);
        sub_DllSangoZukan_00000378(self->m_10->m_00, 0);
        Unk_DllSangoZukan_00003734_Camera *camera = self->m_10->m_1c->m_40;
        Unk_DllSangoZukan_00003734_Vec3 pos;
        Unk_DllSangoZukan_00003734_Vec3 target;
        sub_DllSangoZukan_00000420(camera, &pos, &target);
        f32 oldZ = pos.z;
        bool pressed = false;
        if (sub_DllSangoZukan_00000428(pad, 0x100, 0)) {
            pos.z -= pos.z * 0.0183486231f;
            pos.z = (pos.z <= 260.0f) ? 260.0f : pos.z;
            pressed = true;
        } else if (sub_DllSangoZukan_00000428(pad, 0x200, 0)) {
            pos.z += pos.z * 0.0183486231f;
            pos.z = (pos.z > 1090.0f) ? 1090.0f : pos.z;
            pressed = true;
        }
        if (sub_DllSangoZukan_00000428(pad, 0x100, 0) && sub_DllSangoZukan_00000428(pad, 0x200, 0)) {
            pos.z = oldZ;
        }
        bool changed;
        if (pos.z != oldZ) {
            self->m_3966 = 1;
            changed = true;
            if (prev) {
                self->m_3968++;
            } else {
                self->m_3968 = 0;
            }
            self->m_396c = self->m_3968;
        } else {
            changed = false;
            if (prev && self->m_3968 >= 8 && ++self->m_3968 < self->m_396c + 10) {
                self->m_3966 = 1;
            } else {
                self->m_3966 = 0;
            }
        }
        if (pressed) {
            self->m_3966 = 1;
        }
        if (!changed || self->m_3968 < 8) {
            pos.z = oldZ;
        }
        f32 t = (pos.z - 260.0f) * 0.0012048193f;
        target.y = pos.y = 70.0f + t * 230.0f;
        camera->vf3C(&pos, &target);
        if (self->m_3984) {
            Unk_DllSangoZukan_00003734_Vec3 v;
            sub_DllSangoZukan_00000430(self->m_3984, &v);
            v.x = 80.0f + t * 270.0f;
            sub_DllSangoZukan_000002A0(self->m_3984, &v);
        }
    }
}
