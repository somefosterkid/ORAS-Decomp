//@flags: fpreg
//! 0x00488A38 sub_main_00488A38
#include "types.h"
#include "main/Unk_main_00488A38.h"
#include "main/Unk_PostEffectBlurDesc.h"
#include "proto/sub_001235A8.h"
#include "proto/sub_0038B600.h"
#include "proto/sub_0038B928.h"
#include "proto/sub_0011F074.h"

extern const char *const data_005F618C[];

extern "C" {
void sub_00374F48(Unk_UserDataRef_00488A38 *view);
void sub_00126174(Unk_UserDataRef_00488A38 *view);
s32 sub_main_004CD704(Unk_main_00488A38 *self, s32 member, const char *name);
void sub_main_004CD274(Unk_main_00488A38 *self, s32 member, s32 index, Unk_UserDataRef_00488A38 *view);
s32 sub_main_004C9988(Unk_UserDataRef_00488A38 *view, s32 index);
bool sub_main_004CDAD8(Unk_main_00488A38 *self, s32 member, s32 kind);
u32 sub_main_004CDF70(Unk_main_00488A38 *self, s32 member, s32 kind);
u16 sub_main_004CDB3C(Unk_main_00488A38 *self, s32 member, s32 kind);
u16 sub_main_004CDC84(Unk_main_00488A38 *self, s32 member, s32 kind);
u8 sub_main_004CDDBC(Unk_main_00488A38 *self, s32 member, s32 kind);
u8 sub_main_004CDD5C(Unk_main_00488A38 *self, s32 member, s32 kind);
u32 sub_main_004C8914(s32 area, s32 mode);
u32 sub_main_004C88EC(s32 area, s32 mode);
void sub_main_0014C804(Unk_QuadImage *image, const Unk_Env_00488A38 *env, Unk_Gfx_00488A38 *gfx, const KgTargetDesc *desc);
s32 sub_main_0037164C(s32 a0);
s32 sub_0030093C(s32 a, s32 b);
void *sub_004C8810(Unk_QuadImage *image);
Unk_QuadDraw_00488A38 * sub_main_00380B58(Unk_QuadDraw_00488A38 *draw, const Unk_Env_00488A38 *env, Unk_Gfx_00488A38 *gfx);
void sub_main_00380A2C(Unk_QuadDraw_00488A38 *draw, const Unk_TexRef_00488A38 *tex);
void sub_main_00399354(Unk_main_00488A38 *self, s32 member, s32 kind, Unk_QuadDraw_00488A38 *draw);
Unk_main_vtable_005DDFFC *sub_0039BAA4(void *mem);
void sub_00396570(Unk_Rec8_00396570 *rec);
void sub_main_003979AC(Unk_main_vtable_005DDFFC *object, u32 *a1);
void sub_main_00397CA8(Unk_main_vtable_005DDFFC *object, u32 *a1);
}

static __forceinline bool HasTex(const Unk_main_00488A38 *self, const Unk_TexRef_00488A38 &tex)
{
    for (s32 j = 0; j < self->m_thumbNum; j++) {
        if (self->m_texs[j].m_address == tex.m_address) {
            return true;
        }
    }
    return false;
}

static __forceinline void Clear(Unk_main_00488A38 *self, s32 index, f32 r, f32 g, f32 b, f32 a)
{
    Unk_ColorF color(r, g, b, a);
    sub_main_0011CEB0(&self->m_images[index], 1, &color.r, 0, 0, 0, 0.0f);
}

extern "C" void sub_main_00488A38(Unk_main_00488A38 *self, const Unk_ThumbArg_00488A38 *arg)
{
    s32 areaMode;
    const Unk_Env_00488A38 *env = arg->m_env;
    Unk_main_vtable_005DDF40 *manager = arg->m_manager;
    s32 area = arg->m_area;
    areaMode = arg->m_areaMode;
    u32 address = arg->m_address;
    Unk_Gfx_00488A38 *gfx = arg->m_gfx;
    self->m_thumbNum = 0;
    self->m_18c = manager;
    for (s32 i = 0; i < self->m_memberNum; i++) {
        for (s32 k = 0; k < 3; k++) {
            Unk_UserDataRef_00488A38 view;
            sub_00374F48(&view);
            s32 index = sub_main_004CD704(self, i, data_005F618C[10 + k]);
            if (index < 0) {
                sub_00126174(&view);
                continue;
            }
            sub_main_004CD274(self, i, index, &view);
            u8 kind = sub_main_004C9988(&view, 0);
            sub_00126174(&view);
            if (kind != 0 && sub_main_004CDAD8(self, i, k)) {
                Unk_TexRef_00488A38 tex;
                tex.m_address = sub_main_004CDF70(self, i, k);
                u16 width = sub_main_004CDB3C(self, i, k);
                u16 height = sub_main_004CDC84(self, i, k);
                tex.m_width = width;
                tex.m_height = height;
                tex.m_format = sub_main_004CDDBC(self, i, k);
                tex.m_valid = sub_main_004CDD5C(self, i, k);
                if (!HasTex(self, tex)) {
                    self->m_texs[self->m_thumbNum] = tex;
                    self->m_kinds[self->m_thumbNum] = kind;
                    self->m_thumbNum++;
                }
            }
        }
        if (self->m_thumbNum > 51) {
            sub_0011F074(0, 0, 0);
        }
    }
    for (s32 i = 0; i < self->m_thumbNum; i++) {
        {
            KgTargetDesc desc;
            desc.m_4 = self->m_texs[i].m_height;
            desc.m_8 = self->m_texs[i].m_width;
            desc.m_c = 0x8D62;
            u32 size = self->m_texs[i].m_width * self->m_texs[i].m_height * 2;
            if (area != 0) {
                if (areaMode == 0x20000) {
                    desc.m_14 = sub_main_004C88EC(area, areaMode) < size ? 0x30000 : 0x20000;
                } else {
                    desc.m_14 = !((size > sub_main_004C8914(area, areaMode))) ? 0x30000 : 0x20000;
                }
            }
            desc.m_1c = address;
            sub_main_0014C804(&self->m_images[i], env, gfx, &desc);
            if (address != 0) {
                s32 align = sub_main_0037164C(0x103);
                address += sub_0030093C(align + desc.m_4 * desc.m_8 * 2 - 1, align) * align;
            }
        }
        switch (i) {
        case 0:
            Clear(self, 0, 1.0f, 1.0f, 0.0f, 1.0f);
            break;
        case 1:
            Clear(self, 1, 1.0f, 0.0f, 0.0f, 1.0f);
            break;
        case 2:
            Clear(self, 2, 0.0f, 1.0f, 0.0f, 1.0f);
            break;
        case 3:
            Clear(self, 3, 0.0f, 0.0f, 1.0f, 1.0f);
            break;
        }
        {
            Unk_TexRef_00488A38 shot;
            shot.m_address = sub_00164A34(sub_004C8810(&self->m_images[i]));
            shot.m_width = self->m_texs[i].m_width;
            shot.m_height = self->m_texs[i].m_height;
            shot.m_format = 3;
            shot.m_valid = 1;
            sub_main_00380B58(&self->m_draws[i], env, gfx);
            sub_main_00380A2C(&self->m_draws[i], &shot);
            Unk_QuadDraw_00488A38 * r_ = sub_main_00380B58(&self->m_draws2[i], env, gfx);
            sub_main_00380A2C(r_, &self->m_texs[i]);
        }
    }
    for (s32 i = 0; i < self->m_memberNum; i++) {
        for (s32 k = 0; k < 3; k++) {
            if (!(sub_main_004CDAD8(self, i, k))) {
                continue;
            }
            Unk_UserDataRef_00488A38 view;
            sub_00374F48(&view);
            s32 index = sub_main_004CD704(self, i, data_005F618C[10 + k]);
            if (index < 0) {
                sub_00126174(&view);
                continue;
            }
            sub_main_004CD274(self, i, index, &view);
            u8 kind = sub_main_004C9988(&view, 0);
            sub_00126174(&view);
            if (kind != 0) {
                Unk_TexRef_00488A38 tex;
                tex.m_address = sub_main_004CDF70(self, i, k);
                tex.m_width = sub_main_004CDB3C(self, i, k);
                tex.m_height = sub_main_004CDC84(self, i, k);
                tex.m_format = sub_main_004CDDBC(self, i, k);
                tex.m_valid = sub_main_004CDD5C(self, i, k);
                for (s32 j = 0; j < self->m_thumbNum; j++) {
                    if (self->m_texs[j].m_address == tex.m_address) {
                        sub_main_00399354(self, i, k, &self->m_draws[j]);
                        if (arg->m_other != 0) {
                            sub_main_00399354(arg->m_other, i, k, &self->m_draws[j]);
                        }
                        break;
                    }
                }
            }
        }
    }
    for (s32 i = 0; i < 4; i++) {
        u32 res = self->m_res[i];
        Unk_main_vtable_005DDFFC *object;
        if (res != 0) {
            void *mem = sub_001235A8(sizeof(Unk_main_vtable_005DDFFC), env->m_4);
            if (mem == 0) {
                object = 0;
            } else {
                object = sub_0039BAA4(mem);
            }
            Unk_main_vtable_005DDFFC * object_in = object;
            Unk_main_vtable_005DDFFC * object_in_2 = object;
            self->m_models[i].m_object = object_in;
            Unk_Rec8_00396570 rec;
            sub_00396570(&rec);
            rec.m_0 = 0;
            object_in_2->vf4(env, gfx, res, 0, &rec);
            sub_0038B600(self->m_18c, object_in_2, self->m_184);
            sub_0038B928(self->m_18c, object_in_2, self->m_188 + i);
            object_in_2->vf18(1);
            sub_main_003979AC(object_in_2, &self->m_17c);
            sub_main_00397CA8(object_in_2, &self->m_17c);
        }
    }
    self->m_3ad0 = 0;
}
