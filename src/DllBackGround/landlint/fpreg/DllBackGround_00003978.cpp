//@flags: fpreg
//! DllBackGround:0x00003978 sub_DllBackGround_00003978
#include "types.h"
#include "DllBackGround/BackGround.h"
#include "proto/sub_DllBackGround_00000438.h"

extern "C" {
f32 sub_DllBackGround_000003D8(BGCamInfo *info);
void sub_DllBackGround_000003E0(Unk_Time64 *t);
void sub_DllBackGround_000003E8(void *cam, const Vec3 *scale, const Vec3 *pos, f32 a, f32 b);
bool sub_DllBackGround_000003F0(void *fade);
void sub_DllBackGround_000003F8(void *fade, Unk_Rec28_Source *a, Unk_Rec28_Source *b, s32 c, const BGFadeParam *p);
void sub_DllBackGround_00000400(void *fade);
bool sub_DllBackGround_000001F0(void *loader, void **slot);
void sub_DllBackGround_00000408(void *fade, s32 a);
void *sub_DllBackGround_00000210(u32 size, Unk_Rec28_Source *heap);
void *sub_DllBackGround_00000258(void *mem, s32 a, s32 b, s32 c, s32 d, s32 e);
void sub_DllBackGround_00000260(BGLayer *layer, BGResOwner *gfx, void *res, s32 a, s32 b, s32 c);
void sub_DllBackGround_000002D0(void *s, BGResOwner *app, BGResOwner *gfx, BGLayer *layer, s32 a);
void sub_DllBackGround_00000200(void *s, s32 a);
void *sub_DllBackGround_00000410(BGLayer *o, const char *name);
void *sub_DllBackGround_00000418(void *s, u32 a, void *key, s32 c);
void sub_DllBackGround_00000420(void *owner, const BGLightSet *p);
void sub_DllBackGround_00000428(void *fade, const BGStartParam *p);
bool sub_DllBackGround_00000430(void *fade);
u32 sub_DllBackGround_00000440(void *t);
u32 sub_DllBackGround_00000448(void *t);
u32 sub_DllBackGround_00000450(void *t);
u32 sub_DllBackGround_00000458(void *t);
u32 sub_DllBackGround_00000460(void *t);
u32 sub_DllBackGround_00000468(void *t);
void sub_DllBackGround_00000470(void *cam, const Vec3 *pos, u32 ms, u32 sec, u32 min, u32 hour, u32 day, u32 month, u32 year);
void sub_DllBackGround_00000478(void *fade, const Vec3 *pos, const u8 *flags);
void sub_DllBackGround_00000480(void *fade);
void sub_DllBackGround_00000488(void *fade, void *a, u32 b);
BGSeason *sub_DllBackGround_00000490(void *cam);
void sub_DllBackGround_00000180(s32 a, s32 b, s32 c);
void sub_DllBackGround_00000498(Vec4 *out, const BGRgba *a, const BGRgba *b, f32 t);
void sub_DllBackGround_000004A0(Unk_Deletable *layer, const Vec4 *color);
void sub_DllBackGround_000001D8(BGHelper *h, const Vec3 *pos);
void sub_DllBackGround_000016C4(BackGround *self);
void sub_DllBackGround_000018BC(BackGround *self);
void sub_DllBackGround_00001C7C(BackGround *self);
f32 sub_DllBackGround_000004E0();
extern const Vec3 data_DllBackGround_00005174[][4];
extern const Vec3 data_DllBackGround_000062E4[][4];
}

static inline void UpdateFade(void *fade, const Vec3 *pos, const u8 *flags, u32 ms, u32 sec, u32 min, u32 hour, u32 day, u32 month, u32 year) {
    sub_DllBackGround_00000478(fade, pos, flags);
}

extern "C" void sub_DllBackGround_00003978(BackGround *self) {
    if (self->m_250) {
        switch (self->m_254) {
        case 0: {
            if (self->m_118) {
                self->m_108 = self->m_e8->m_1c;
                self->m_109 = self->m_e8->m_1d;
                self->m_10c = sub_DllBackGround_000003D8(self->m_e8);
            }
            if (self->m_119) {
                sub_DllBackGround_000003E0(&self->m_110);
            }
            BGFadeParam fp;
            fp.m_mask = self->m_268;
            sub_DllBackGround_000003E8(self->m_e0, &fp.m_scale, &self->m_b0, fp.m_10, 30.0f);
            if (!sub_DllBackGround_000003F0(self->m_dc)) {
                self->m_258 = 1;
                BGResOwner *app = self->m_08;
                BGResOwner *gfx = self->m_0c;
                sub_DllBackGround_000003F8(self->m_dc, app->m_4, gfx->m_4, 1, &fp);
            }
            self->m_254 = 1;
            break;
        }
        case 1:
            sub_DllBackGround_00000400(self->m_dc);
            if (!sub_DllBackGround_000003F0(self->m_dc)) {
                break;
            }
            if (!sub_DllBackGround_000001F0(self->m_20, &self->m_238[4])) {
                break;
            }
            sub_DllBackGround_00000408(self->m_dc, 0);
            if (!self->m_d5) {
                void *mem = sub_DllBackGround_00000210(0x40, self->m_0c->m_4);
                if (mem) {
                    mem = sub_DllBackGround_00000258(mem, 0, 0, 0, 1, 0);
                }
                self->m_90 = static_cast<BGLayer *>(mem);
                sub_DllBackGround_00000260(self->m_90, self->m_0c, self->m_238[4], 0, 0, 0);
                sub_DllBackGround_000002D0(self->m_18, self->m_0c, self->m_0c, self->m_90, -1);
                self->m_d5 = 1;
                sub_DllBackGround_00000200(self->m_18, 0xF1);
            }
            self->m_254 = 2;
            break;
        case 2: {
            BGLightSet ls;
            u32 res = self->m_90->m_04;
            ls.m_00 = sub_DllBackGround_00000418(self->m_18, res, sub_DllBackGround_00000410(self->m_90, "light_env"), -2);
            ls.m_04 = sub_DllBackGround_00000418(self->m_18, res, sub_DllBackGround_00000410(self->m_90, "light_env_v"), -2);
            ls.m_08 = sub_DllBackGround_00000418(self->m_18, res, sub_DllBackGround_00000410(self->m_90, "light_window"), -2);
            ls.m_0c = sub_DllBackGround_00000418(self->m_18, res, sub_DllBackGround_00000410(self->m_90, "light_character"), -2);
            ls.m_10 = 0;
            ls.m_14 = 0;
            ls.m_1c = 0;
            ls.m_24 = self->m_18;
            ls.m_28 = 0;
            sub_DllBackGround_00000420(self->m_e4, &ls);
            self->m_254 = 3;
            break;
        }
        case 3: {
            BGStartParam sp;
            sp.m_frames = 30;
            sp.m_04 = self->m_18;
            sp.m_08 = self->m_f8;
            sp.m_0c = self->m_fc;
            sp.m_pos = &self->m_b0;
            sp.m_18 = self->m_10;
            sp.m_14 = self->m_1c;
            sp.m_func = sub_DllBackGround_000004E0;
            sp.m_self = self;
            sp.m_24 = 1;
            sp.m_25 = 1;
            sub_DllBackGround_00000428(self->m_ec, &sp);
            self->m_254 = 4;
            break;
        }
        case 4:
            if (sub_DllBackGround_00000430(self->m_ec)) {
                self->m_250 = 0;
            }
            break;
        }
    }
    if (self->m_251) {
        if (self->m_da) {
            if (self->m_118) {
                self->m_108 = self->m_e8->m_1c;
                self->m_109 = self->m_e8->m_1d;
                self->m_10c = sub_DllBackGround_000003D8(self->m_e8);
            }
            if (self->m_119) {
                sub_DllBackGround_000003E0(&self->m_110);
            }
            sub_DllBackGround_00000470(self->m_e0, &self->m_b0,
                sub_DllBackGround_00000468(&self->m_110), sub_DllBackGround_00000460(&self->m_110),
                sub_DllBackGround_00000458(&self->m_110), sub_DllBackGround_00000450(&self->m_110),
                sub_DllBackGround_00000448(&self->m_110), sub_DllBackGround_00000440(&self->m_110),
                sub_DllBackGround_00000438(&self->m_110));
            UpdateFade(self->m_dc, &self->m_b0, &self->m_108,
                sub_DllBackGround_00000468(&self->m_110),
                sub_DllBackGround_00000460(&self->m_110),
                sub_DllBackGround_00000458(&self->m_110),
                sub_DllBackGround_00000450(&self->m_110),
                sub_DllBackGround_00000448(&self->m_110),
                sub_DllBackGround_00000440(&self->m_110),
                sub_DllBackGround_00000438(&self->m_110));
            sub_DllBackGround_00000480(self->m_dc);
            sub_DllBackGround_00000488(self->m_ec, self->m_18, self->m_1c);
        }
        if (self->m_9c[0]) {
            Vec4 color0;
            Vec4 color1;
            color0.x = 0.0f;
            color0.y = 0.0f;
            color0.z = 0.0f;
            color0.w = 1.0f;
            color1.x = 0.0f;
            color1.y = 0.0f;
            color1.z = 0.0f;
            color1.w = 1.0f;
            if (self->m_e0) {
                u32 from = 0;
                u32 to = 0;
                switch (sub_DllBackGround_00000490(self->m_e0)->m_kind) {
                case 0:
                    break;
                case 1:
                    from = 1;
                    to = from;
                    break;
                case 2:
                    from = 2;
                    to = 2;
                    break;
                case 3:
                    from = 3;
                    to = 3;
                    break;
                case 4:
                    to = 1;
                    break;
                case 5:
                    from = 1;
                    to = 2;
                    break;
                case 6:
                    from = 2;
                    to = 3;
                    break;
                case 7:
                    from = 3;
                    break;
                default:
                    sub_DllBackGround_00000180(0, 0, 0);
                    break;
                }
                u8 kind = self->m_264;
                if (kind != 8) {
                    from = kind;
                    to = kind;
                }
                {
                    const Vec3 &v = data_DllBackGround_00005174[self->m_17c][from];
                    f32 red = v.x;
                    f32 green = v.y;
                    f32 blue = v.z;
                    BGRgba a;
                    a.m_rgb.x = red;
                    a.m_rgb.y = green;
                    a.m_rgb.z = blue;
                    a.m_a = 1.0f;
                    BGRgba b(data_DllBackGround_00005174[self->m_17c][to]);
                    sub_DllBackGround_00000498(&color0, &a, &b, sub_DllBackGround_00000490(self->m_e0)->m_rate);
                }
                {
                    BGRgba a(data_DllBackGround_000062E4[self->m_17c][from]);
                    BGRgba b(data_DllBackGround_000062E4[self->m_17c][to]);
                    sub_DllBackGround_00000498(&color1, &a, &b, sub_DllBackGround_00000490(self->m_e0)->m_rate);
                }
            } else {
                u32 n = 2;
                if (self->m_264 != 8) {
                    n = self->m_264;
                }
                {
                    const Vec3 &v = data_DllBackGround_00005174[self->m_17c][n];
                    color0.x = v.x;
                    color0.y = v.y;
                    color0.z = data_DllBackGround_00005174[self->m_17c][n].z;
                }
                {
                    const Vec3 &v = data_DllBackGround_000062E4[self->m_17c][n];
                    color1.x = v.x;
                    color1.y = v.y;
                    color1.z = data_DllBackGround_000062E4[self->m_17c][n].z;
                }
            }
            sub_DllBackGround_000004A0(self->m_9c[0], &color0);
            sub_DllBackGround_000004A0(self->m_a4, &color0);
            sub_DllBackGround_000004A0(self->m_9c[1], &color1);
        }
        if (self->m_6c) {
            Mtx34 mtx;
            s32 node = self->m_60->v23("on1");
            if (self->m_60->v25(node, &mtx)) {
                Vec3 pos;
                Vec3 *p = &pos;
                f32 x = mtx.m[0][3];
                f32 y = mtx.m[1][3];
                f32 z = mtx.m[2][3];
                p->x = x;
                p->y = y;
                p->z = z;
                sub_DllBackGround_000001D8(self->m_6c, p);
            } else {
                sub_DllBackGround_000001D8(self->m_6c, &self->m_bc);
            }
        }
        self->m_ad = 0;
        if (self->m_ac) {
            self->m_ac = 0;
            if (self->m_30) {
                sub_DllBackGround_000001D8(self->m_30, &self->m_b0);
            }
            if (self->m_58) {
                sub_DllBackGround_000001D8(self->m_58, &self->m_b0);
            }
            if (self->m_60) {
                sub_DllBackGround_000001D8(self->m_60, &self->m_bc);
            }
            self->m_ad = 1;
        }
        sub_DllBackGround_000016C4(self);
        sub_DllBackGround_000018BC(self);
        sub_DllBackGround_00001C7C(self);
    }
    self->m_d9 = 0;
}
