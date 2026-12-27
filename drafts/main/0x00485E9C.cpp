//! 0x00485E9C sub_main_00485E9C
#include "types.h"
#include "MathTypes.h"
#include "NwMath.h"
#include "main/Unk_main_flow_004852EC_A0.h"
#include "Unk_main_vtable_005E0EF0.h"
#include "main/Unk_CameraScale_0039487C.h"
#include "main/Unk_CameraFit_00485E9C.h"

extern "C" {
void sub_main_004854F0(Unk_main_flow_004852EC_A0 *self, f32 *aspect, nw::lyt::Vec2 *a, nw::lyt::Vec2 *b, nw::lyt::Vec2 *size, f32 *twist);
void sub_0046FD04(Unk_main_vtable_005E0EF0 *p, s8 v, u32 on);
bool sub_main_00475680(Unk_main_vtable_005E0EF0 *p, s32 joint, Vec3 *out);
bool sub_main_00480074(Unk_Bounds_00485E9C *out, Unk_main_vtable_005E0EF0 *p, bool mirrored, f32 angle);
void sub_main_00485DF4(Unk_main_flow_004852EC_A0 *self, Vec3 *eye, Vec3 *target);
void sub_main_004856E8(Unk_main_flow_004852EC_A0 *self, Vec3 *eye, f32 twist);
void sub_main_001236DC(f32 *out, const f32 *a, const f32 *b);
void sub_main_003F0348(Mtx44 *out);
void sub_main_00392F00(Unk_CameraOwner_0039487C *camera, const Vec3 *up);
void sub_main_00394770(Unk_CameraOwner_0039487C *camera, f32 fovy);
void sub_main_0039487C(Unk_CameraOwner_0039487C *camera, f32 aspect);
void sub_main_0039321C(Unk_CameraOwner_0039487C *camera, const Mtx34 *view, s32 f);
void sub_main_003939CC(Unk_CameraOwner_0039487C *camera, const Mtx44 *proj, s32 f);
void sub_main_002DC0B0(void *p, f32 value);
void sub_main_00377C10(Unk_CameraOwner_0039487C *camera, s32 f);
void sub_main_00164584(f32 *pSin, f32 *pCos, f32 fidx);
extern const Vec3 data_00672DA0;
extern const Vec3 data_00672DB8;
}

static __forceinline f32 Larger(const f32 &x, f32 y) {
    return x > y ? x : y;
}

static __forceinline f32 Ratio(f32 num, f32 den, f32 fallback) {
    return den > 0.0f ? num / den : fallback;
}

static __forceinline void SetOffset(Unk_main_vtable_005E0EF0 *model, const Vec3 &v) {
    model->m_234 = v;
    model->m_337 = 1;
}

static __forceinline void SetScale(Unk_main_vtable_005E0EF0 *model, f32 x, f32 y, f32 z) {
    model->m_24c.x = x;
    model->m_24c.y = y;
    model->m_24c.z = z;
    model->m_337 = 1;
}

static __forceinline void SetPosition(Unk_main_vtable_005E0EF0 *model, f32 x, f32 y, f32 z) {
    model->m_228.x = x;
    model->m_228.y = y;
    model->m_228.z = z;
}

static __forceinline void SetBlend(Unk_CameraOwner_0039487C *camera, f32 rate, s32 a4, f32 value) {
    if (rate > 0.0f) {
        camera->m_ac = 0;
        if (rate < 0.0f) {
            camera->m_a8 = 0.0f;
        } else if (rate > 1.0f) {
            camera->m_a8 = 1.0f;
        } else {
            camera->m_a8 = rate;
        }
        camera->m_a4 = a4;
        sub_main_002DC0B0(camera->m_a0, value);
    } else {
        camera->m_a8 = 0.0f;
    }
}

static __forceinline void Perspective(Mtx44 *m, f32 fovy, f32 aspect, f32 n, f32 f) {
    f32 aspect_in = aspect;
    f32 sine, cosine;
    sub_main_00164584(&sine, &cosine, NW_MATH_RAD_TO_FIDX(fovy * 0.5f));
    f32 cot = cosine / sine;
    f32 inv = 1.0f / (f - n);
    m->m[0][1] = 0.0f;
    m->m[0][2] = 0.0f;
    m->m[0][3] = 0.0f;
    m->m[1][0] = 0.0f;
    m->m[1][2] = 0.0f;
    m->m[1][3] = 0.0f;
    m->m[2][0] = 0.0f;
    m->m[2][1] = 0.0f;
    m->m[3][0] = 0.0f;
    m->m[3][1] = 0.0f;
    m->m[3][2] = -1.0f;
    m->m[3][3] = 0.0f;
    m->m[0][0] = cot / aspect_in;
    m->m[1][1] = cot;
    m->m[2][2] = f * inv;
    m->m[2][3] = f * inv * n;
}

static __forceinline void Translate(Mtx44 *m, const Vec3 &t) {
    m->m[0][0] = 1.0f;
    m->m[0][1] = 0.0f;
    m->m[0][2] = 0.0f;
    m->m[0][3] = t.x;
    m->m[1][0] = 0.0f;
    m->m[1][1] = 1.0f;
    m->m[1][2] = 0.0f;
    m->m[1][3] = t.y;
    m->m[2][0] = 0.0f;
    m->m[2][1] = 0.0f;
    m->m[2][2] = 1.0f;
    m->m[2][3] = t.z;
    m->m[3][0] = 0.0f;
    m->m[3][1] = 0.0f;
    m->m[3][2] = 0.0f;
    m->m[3][3] = 1.0f;
}

static __forceinline void Piece1(Mtx44 *m, f32 val1, f32 val1_1, f32 val1_2) { m -> m [ 0 ] [ 0 ] = val1 ; m -> m [ 0 ] [ 1 ] = val1_1 ; m -> m [ 0 ] [ 2 ] = val1_2 ; }
extern "C" void sub_main_00485E9C(Unk_main_flow_004852EC_A0 *self, Unk_CameraOwner_0039487C *camera, Unk_CameraFit_00485E9C *out) {
    if (!camera) {
        return;
    }
    f32 aspect;
    f32 twist;
    nw::lyt::Vec2 a;
    nw::lyt::Vec2 b;
    nw::lyt::Vec2 size;
    sub_main_004854F0(self, &aspect, &a, &b, &size, &twist);
    Unk_main_vtable_005E0EF0 *model;
    if (self->m_1c) {
        f32 halfH;
        switch (self->m_78) {
        case 0:
            sub_0046FD04(static_cast<Unk_main_vtable_005E0EF0 *>(self->m_1c), 0, 0);
            self->m_78 = 1;
            break;
        case 1:
            {
                Vec3 pos;
                if (sub_main_00475680(static_cast<Unk_main_vtable_005E0EF0 *>(self->m_1c), 5, &pos)) {
                    pos.y -= static_cast<Unk_main_vtable_005E0EF0 *>(self->m_1c)->m_228.y + static_cast<Unk_main_vtable_005E0EF0 *>(self->m_1c)->m_234.y;
                    self->m_74 = pos.y / static_cast<Unk_main_vtable_005E0EF0 *>(self->m_1c)->m_24c.x;
                }
                sub_0046FD04(static_cast<Unk_main_vtable_005E0EF0 *>(self->m_1c), 1, 1);
                self->m_78 = 2;
                break;
            }
        }
        f32 scale = 1.0f;
        model = static_cast<Unk_main_vtable_005E0EF0 *>(self->m_1c);
        model->m_24c.x = scale;
        model->m_24c.y = scale;
        model->m_24c.z = scale;
        model->m_337 = 1;
        f32 angle = self->m_20;
        if (self->m_1 == 0) {
            if (angle > 0.0f) {
                angle = -angle;
            }
        } else if (self->m_1 == 1) {
            if (angle < 0.0f) {
                angle = -angle;
            }
            angle = self->m_24 + angle;
        }
        f32 offsetY = 0.0f;
        model = static_cast<Unk_main_vtable_005E0EF0 *>(self->m_1c);
        model->m_240.x = offsetY;
        model->m_240.y = angle;
        model->m_240.z = offsetY;
        model->m_337 = 1;
        SetOffset(static_cast<Unk_main_vtable_005E0EF0 *>(self->m_1c), data_00672DA0);
        Unk_Bounds_00485E9C box;
        if (sub_main_00480074(&box, static_cast<Unk_main_vtable_005E0EF0 *>(self->m_1c), self->m_41 != 0, self->m_20)) {
            f32 scaleX = Ratio(size.x, Larger(fabsf(box.m_max.x), fabsf(box.m_min.x)), scale);
            halfH = (box.m_max.y - box.m_min.y) * 0.5f;
            scale = Ratio(size.y, halfH, scale);
            if (scaleX < scale) {
                scale = scaleX;
                f32 h0 = size.y;
                if (self->m_2 == 0) {
                    offsetY = h0 - halfH * scaleX;
                }
            }
            model = static_cast<Unk_main_vtable_005E0EF0 *>(self->m_1c);
            model->m_24c.x = scale;
            model->m_24c.y = scale;
            model->m_24c.z = scale;
            f32 centerZ = 0.0f;
            model->m_337 = 1;
            if (self->m_40 == 1) {
                centerZ = -box.m_max.z;
            }
            model = static_cast<Unk_main_vtable_005E0EF0 *>(self->m_1c);
            SetPosition(model, 0.0f * scale, (box.m_max.y + box.m_min.y) * -0.5f * scale - offsetY, centerZ * scale);
            model->m_337 = 1;
            SetScale(static_cast<Unk_main_vtable_005E0EF0 *>(self->m_1c), self->m_scale88.x * scale, self->m_scale88.y * scale, self->m_scale88.z * scale);
        } else {
            model = static_cast<Unk_main_vtable_005E0EF0 *>(self->m_1c);
            model->m_228.x = offsetY;
            model->m_228.y = -size.y;
            model->m_228.z = offsetY;
            model->m_337 = 1;
        }
    }
    Vec3 eye;
    Vec3 target;
    sub_main_00485DF4(self, &eye, &target);
    sub_main_004856E8(self, &eye, twist);
    Mtx34 view;
    nw::math::MTX34LookAt(&view, &eye, &data_00672DB8, &target);
    Mtx44 proj;
    f32 fovy = 0.5235988f;
    Perspective(&proj, fovy, aspect, 30.0f, 2000.0f);
    f32 offsetY = (a.y + b.y) * 0.5f;
    f32 offsetX = (a.x + b.x) * 0.5f;
    {
        Mtx44 trans;
        {
            Mtx44 *m = &trans;
            const Vec3 &t = Vec3Init(offsetX, offsetY, 0.0f);
            Piece1(m, 1.0f, 0.0f, 0.0f);
            m->m[0][3] = t.x;
            m->m[1][0] = 0.0f;
            m->m[1][1] = 1.0f;
            m->m[1][2] = 0.0f;
            m->m[1][3] = t.y;
            m->m[2][0] = 0.0f;
            m->m[2][1] = 0.0f;
            m->m[2][2] = 1.0f;
            m->m[2][3] = t.z;
            m->m[3][0] = 0.0f;
            m->m[3][1] = 0.0f;
            m->m[3][2] = 0.0f;
            m->m[3][3] = 1.0f;
        }
        sub_main_001236DC(&proj.m[0][0], &trans.m[0][0], &proj.m[0][0]);
        if (self->m_0 == 1) {
            Mtx44 extra;
            sub_main_003F0348(&extra);
            sub_main_001236DC(&proj.m[0][0], &extra.m[0][0], &proj.m[0][0]);
        }
    }
    camera->vf15(&eye, &target);
    sub_main_00392F00(camera, &data_00672DB8);
    sub_main_00394770(camera, fovy);
    sub_main_0039487C(camera, aspect);
    sub_main_0039321C(camera, &view, 1);
    sub_main_003939CC(camera, &proj, 1);
    if (self->m_0 == 0) {
        if (self->m_30) {
            SetBlend(camera, self->m_34, self->m_38, self->m_3c);
        } else {
            camera->m_a8 = 0.0f;
        }
        sub_main_00377C10(camera, 0);
    }
    if (out) {
        out->m_view = view;
        out->m_fovy = fovy;
        out->m_aspect = aspect;
        out->m_offsetX = offsetX;
        out->m_offsetY = offsetY;
    }
}
