//@flags: fpreg
#include "types.h"
#include "DllField/Unk_DllField_HitShape.h"
//! DllField:0x000A1798 sub_DllField_000A1798
extern "C" Unk_DllField_HitInfo *sub_DllField_00000B50(Unk_DllField_HitObj *obj);
extern "C" void sub_DllField_00000D10(Unk_DllField_HitObj *obj, Vec3 *out);
extern "C" void sub_DllField_00000D98(Unk_DllField_HitObj *obj, Vec3 *out);
extern "C" void sub_DllField_00001AA0(Unk_DllField_HitObj *obj, u32 flag);
extern "C" void sub_DllField_00001D30(Unk_DllField_HitObj *obj, u32 flag);
extern "C" int sub_DllField_00001D90(u32 v);
extern "C" void sub_DllField_000021E0(Unk_DllField_HitObj *obj, Unk_DllField_HitShapeDesc *desc);
extern "C" Unk_DllField_HitObj *sub_DllField_000022B8(Unk_DllField_HitRes *res, u16 id);
extern "C" void sub_DllField_000046D8(u32 v);
extern "C" void sub_DllField_00004DE8(Unk_DllField_HitObj *obj, const char *name, u32 len);
extern "C" void sub_DllField_00004DF0(Unk_DllField_HitObj *obj, Unk_DllField_HitShapeDesc *desc);
extern "C" Unk_DllField_HitObj *sub_DllField_00004DF8(Unk_DllField_HitRes *res, const Unk_DllField_HitShapeRec *rec, u16 arg, int z);

extern "C" void sub_DllField_000A1798(Unk_DllField_HitModel *self, Unk_DllField_HitRes *res, const Unk_DllField_HitShapeRec *rec, u32 arg) {
    const Unk_DllField_HitShapeRec *rec_s;
    Unk_DllField_HitInfo *info;
    Unk_DllField_HitInfo *info_s;
    f32 c;
    f32 e;
    u8 h;
    f32 r;
    rec_s = rec;
    self->m_res = res;
    self->m_obj = sub_DllField_000022B8(res, rec->m_id);
    if (self->m_obj == 0) {
        self->m_obj = sub_DllField_00004DF8(self->m_res, rec, arg, 0);
        sub_DllField_00004DE8(self->m_obj, self->m_res->m_name, 0x20);
        info = sub_DllField_00000B50(self->m_obj);
        info_s = info;
        self->m_bounds = info->m_bounds;
        self->m_center = info_s->m_center;
        sub_DllField_00000D98(self->m_obj, &self->m_dc);
        sub_DllField_00000D10(self->m_obj, &self->m_e8);
        sub_DllField_000046D8(self->m_world->m_scene->m_4c);
    } else {
        sub_DllField_00004DE8(self->m_obj, self->m_res->m_name, 0x20);
        if (rec->m_kind == 0) {
            {
                Vec3 size;
                size.x = (f32)rec->m_p.m_box.m_x;
                {
                    f32 k_3 = 18.0f;
                    size.y = rec->m_p.m_box.m_y * (1.0f / k_3);
                }
                size.z = (f32)rec->m_p.m_box.m_z;
                Unk_DllField_HitBoxDesc d(size);
                sub_DllField_00004DF0(self->m_obj, &d);
            }
            {
                f32 val_2 = (f32)rec->m_p.m_box.m_z;
                f32 k_2 = 18.0f;
                Unk_DllField_HitBoxDesc d(Vec3Init((f32)rec->m_p.m_box.m_x * k_2, rec->m_p.m_box.m_y, val_2 * k_2));
                sub_DllField_000021E0(self->m_obj, &d);
            }
        } else {
            {
                c = (f32)rec->m_p.m_cyl.m_2c;
                e = (f32)rec->m_p.m_cyl.m_2e;
                r = rec->m_p.m_cyl.m_radius;
                h = rec->m_p.m_cyl.m_2f;
                e = (f32)rec->m_p.m_cyl.m_2e;
                Unk_DllField_HitCylDesc d;
                d.m_p.m_cyl.m_radius = r;
                d.m_p.m_cyl.m_8 = h;
                d.m_p.m_cyl.m_c = c;
                d.m_p.m_cyl.m_10 = e;
                sub_DllField_00004DF0(self->m_obj, &d);
            }
            {
                {
                    f32 val = (f32)rec_s->m_p.m_cyl.m_2c;
                    c = val * 18.0f;
                }
                r = rec_s->m_p.m_cyl.m_radius;
                const Unk_DllField_HitShapeRec * rec_s_in = rec_s;
                e = (f32)rec_s_in->m_p.m_cyl.m_2e * 18.0f;
                Unk_DllField_HitCylDesc d;
                d.m_p.m_cyl.m_radius = r;
                d.m_p.m_cyl.m_8 = h;
                d.m_p.m_cyl.m_c = c;
                d.m_p.m_cyl.m_10 = e;
                sub_DllField_000021E0(self->m_obj, &d);
            }
        }
    }
    sub_DllField_00001AA0(self->m_obj, 0x40);
    sub_DllField_00001AA0(self->m_obj, 0x400);
    if (sub_DllField_00001D90(self->m_world->m_f4)) {
        sub_DllField_00001AA0(self->m_obj, 0x4000000);
    } else {
        sub_DllField_00001D30(self->m_obj, 0x4000000);
    }
}
