//@flags: fpreg
//! 0x002E81AC sub_main_002E81AC
#include "types.h"
#include <math.h>
#include "Unk_Morph_002E81AC.h"
#include "code_CurveAnim.h"
#include "main/sub_main_00183FA0.h"

extern "C" void sub_main_0030AB58(const Unk_MorphAnim *anim, Unk_MorphMesh *mesh, u32 i, f32 frame);
extern "C" void sub_main_0030BAE4(const Unk_MorphAnim *anim, Unk_MorphMesh *mesh, f32 frame);
extern "C" void sub_main_0030BCE8(const Unk_MorphAnim *anim, Unk_MorphMesh *mesh, f32 frame);
extern "C" void sub_main_0019BC48(Vec3 *dst, const Vec3 *value, s32 count);
extern "C" void sub_main_00305968(Vec3 *dst, void *src, const Unk_MorphAnim *anim, Unk_MorphMesh *mesh, f32 t);
extern "C" void sub_main_00309958(Vec3 *dst, void *src, const Unk_MorphAnim *anim, Unk_MorphMesh *mesh, Unk_Morph *self, f32 frame, f32 t);
extern "C" void sub_main_00304790(const Unk_MorphAnim *anim, Unk_MorphMesh *mesh, f32 t);
extern "C" void sub_main_00305C78(const Unk_MorphAnim *anim, Unk_MorphMesh *mesh, u8 *mtx, f32 frame, f32 prevFrame);
extern "C" void sub_main_0030B56C(const Unk_MorphAnim *anim, Unk_MorphMesh *mesh, u32 i, f32 frame);
extern "C" void sub_main_0030B284(const Unk_MorphAnim *anim, Unk_MorphMesh *mesh, u32 i, f32 frame, f32 t);
extern "C" void sub_main_0030B808(const Unk_MorphAnim *anim, Unk_MorphMesh *mesh, u32 i, f32 frame);
extern "C" void sub_main_0030BF60(const Unk_MorphAnim *anim, Unk_MorphMesh *mesh, u32 i, f32 frame, f32 t);
extern "C" void sub_main_0030AD9C(const Unk_MorphAnim *anim, Unk_MorphMesh *mesh, Vec3 *src);
extern "C" void sub_main_0030AFA8(const Unk_MorphAnim *anim, Unk_MorphMesh *mesh, u32 i, f32 frame);
extern "C" void sub_main_003051AC(const Unk_MorphAnim *anim, Unk_MorphMesh *mesh, void *src, s32 start, f32 frame,
                                  f32 prevFrame, s32 step, u32 count, u32 param, Unk_Morph *self, Unk_MorphCtx *ctx, u8 *mtx);
extern "C" void sub_main_0019BCB0(Vec3 *dst, const Vec3 *src, s32 count, f32 t);
extern "C" void sub_main_0019BD24(u32 *dst, const f32 *src, s32 count, f32 frame);
extern "C" void sub_main_00540A3C(Unk_MorphFlagArray *array, s32 count);

static __forceinline Vec3 MakeVec3(f32 x, f32 y, f32 z) {
    Vec3 v;
    v.x = x;
    v.y = y;
    v.z = z;
    return v;
}

static __forceinline void ScaleVec(Vec3 *out, const Vec3 *a, f32 scale) {
    out->x = a->x * scale;
    out->y = a->y * scale;
    out->z = a->z * scale;
}

static __forceinline void ScaleStream(const Unk_MorphAnim *anim, Vec3 *buf, Unk_MorphMesh *mesh, f32 dt) {
    f32 scale = 1.0f - dt * (1.0f - anim->u.m_dir.m_10);
    u32 end = mesh->m_1A6 + 1;
    for (u32 j = mesh->m_1A4; j < end; j++) {
        ScaleVec(&buf[j], &buf[j], scale);
    }
}

static __forceinline void AddDirection(Vec3 *out, const Unk_MorphAnim *const &anim, Unk_MorphMesh *mesh, f32 dt) {
    Vec3 v = anim->u.m_dir.m_14;
    f32 weight = anim->u.m_dir.m_10 * dt;
    f32 square = v.x * v.x + v.y * v.y + v.z * v.z;
    if (square == 0.0f) {
        f32 x = 0.0f;
        f32 y = -1.0f;
        f32 z = 0.0f;
        v.x = x;
        v.y = y;
        v.z = z;
    } else {
        f32 inv = 1.0f / sqrtf(square);
        v.x *= inv;
        v.y *= inv;
        v.z *= inv;
    }
    ScaleVec(&v, &v, weight);
    s32 last = mesh->m_1A6;
    sub_main_0019BC48(out + ((s32) (mesh->m_1A4)), &v, last - ((s32) (mesh->m_1A4)) + 1);
}

static __forceinline void AddVector(Vec3 *out, const Unk_MorphAnim *anim, Unk_MorphMesh *mesh, f32 dt) {
    Vec3 v = anim->u.m_vec;
    v.x *= dt;
    v.y *= dt;
    v.z *= dt;
    sub_main_0019BC48(out + mesh->m_1A4, &v, mesh->m_1A6 - mesh->m_1A4 + 1);
}

static __forceinline void FillVector(Vec3 *out, const Unk_MorphAnim *anim, Unk_MorphMesh *mesh) {
    Vec3 v = anim->u.m_vec;
    u32 end = mesh->m_1A6 + 1;
    for (u32 j = mesh->m_1A4; j < end; j++) {
        out[j] = v;
    }
}

static __forceinline void FillVectorScaled(Vec3 *out, const Unk_MorphAnim *anim, Unk_MorphMesh *mesh, f32 dt) {
    Vec3 v = anim->u.m_vec;
    u32 end = mesh->m_1A6 + 1;
    for (u32 j = mesh->m_1A4; j < end; j++) {
        out[j] = MakeVec3(v.x * dt, v.y * dt, v.z * dt);
    }
}

static __forceinline bool HasBits(u32 bits, const u32 &mask) {
    return (bits & mask) == mask;
}

static __forceinline CurveRef OffsetRef(const s32 *ofs) {
    CurveRef ref;
    ref.m_00 = *ofs != 0 ? reinterpret_cast<const u8 *>(ofs) + *ofs : 0;
    return ref;
}
static __forceinline bool IsForward(const Unk_MorphResource *res) {
    if (res && !HasBits(res->m_00, 0x40000001)) {
        res = 0;
    }
    const Unk_MorphShapeInfo *info = reinterpret_cast<const Unk_MorphShapeInfo *>(OffsetRef(&res->m_44).m_00);
    if (info != 0) {
        return info->m_04 != 0;
    }
    return true;
}

static __forceinline void DirectionRange(const Unk_MorphResource *res, s32 count, s32 &start, s32 &step) {
    bool forward = IsForward(res);
    start = forward ? 0 : count - 1;
    step = forward ? 1 : -1;
}

static __forceinline void RebuildIndices(Unk_Morph *self, Unk_MorphCtx *ctx, Unk_MorphMesh *mesh, s32 first,
                                         s32 last, s32 range, s32 vertices, bool flipped, const f32 &frame, const s32 &total,
                                         s32 used) {
    if (ctx->m_08.m_size.m_mode == 1 && ctx->m_08.m_size.m_capacity < vertices) {
        sub_main_00540A3C(&ctx->m_08, vertices);
    }
    u32 *flags = ctx->m_08.m_04;
    if (first <= last) {
        u32 * flags_in = flags;
        sub_main_0019BD24(flags_in + first, static_cast<f32 *>(mesh->GetBuffer(15)) + first, range + 1, frame);
    }
    s32 count = mesh->m_CC;
    s32 start, step;
    DirectionRange(self->m_08, total, start, step);
    u16 *source;
    u16 *dest;
    if (flipped) {
        source = static_cast<u16 *>(mesh->GetPrevious(13));
        dest = static_cast<u16 *>(mesh->GetBuffer(13));
    } else {
        source = dest = static_cast<u16 *>(mesh->GetBuffer(13));
    }
    u16 *visible = static_cast<u16 *>(mesh->GetBuffer(14));
    s32 minIndex = 0xFFFF;
    const u16 *src = source + start;
    u16 *hidden = visible + total - count;
    {
        s32 maxIndex = 0;
        u16 *dst = dest + start;
        for (s32 i = 0; i < count; i++) {
            s32 index = *src;
            if (!(flags[index] & 0x80000000)) {
                *hidden++ = index;
            } else {
                if (minIndex > index) {
                    minIndex = index;
                }
                if (maxIndex < index) {
                    maxIndex = index;
                }
                *dst = index;
                used++;
                dst += step;
            }
            src += step;
        }
        mesh->m_1A4 = minIndex;
        mesh->m_1A6 = maxIndex;
    }
    mesh->m_CC = used;
}

//! 0x002E81AC sub_main_002E81AC
extern "C" void sub_main_002E81AC(Unk_Morph *self, Unk_MorphCtx *ctx, s32 mode) {
    void *prev;
    f32 prevFrame = self->m_0C->m_258;
    f32 frame = self->m_0C->m_254;
    f32 dt = frame - prevFrame;
    if (dt <= 9.99999975e-06f) {
        return;
    }
    Unk_MorphMesh *mesh = self->m_4C;
    if (mode != 0) {
        Unk_MorphSub *sub = mesh->m_1AC;
        s32 oldBank = 0;
        if (mesh->m_D0 != 0) {
            oldBank = 1;
        }
        mesh->m_D0 = !mesh->m_D0;
        sub->m_30 = mesh->m_D0;
        s32 vertices = mesh->m_1A6 + 1;
        for (s32 i = 0; i < 16;) {
            void *src = mesh->m_E4[i][oldBank];
            void *dst = mesh->m_E4[i][((u8) (1 - oldBank))];
            if (i == 13) {
                i = 14;
                continue;
            }
            if (src != dst) {
                sub_main_00183FA0(dst, reinterpret_cast<u32>(src), mesh->m_164[i] * vertices);
            }
            i++;
        }
        mesh->m_1BC = 1 - mesh->m_1BC;
    } else {
        s32 h3 = self->m_8C;
        if (h3 && ctx->m_3C) {
            s32 vertices = mesh->m_1A6 + 1;
            void *src = mesh->GetBuffer(0);
            sub_main_00183FA0(ctx->m_3C, reinterpret_cast<u32>(src), vertices * sizeof(Vec3));
        }
    }
    s32 total = mesh->m_C8;
    u32 count = mesh->m_CC;
    if (count == 0) {
        return;
    }
    {
        Unk_MorphEntry *entry = self->m_68;
        Unk_MorphEntry *end = self->m_6C;
        if (entry != end) {
            for (u32 index = 0; entry != end; index++) {
                Unk_MorphEntry *e = entry++;
                const Unk_MorphAnim *anim = e->m_04;
                if (anim) {
                    Unk_MorphMesh * h0 = mesh;
                    Unk_Morph * h2 = self;
                    if ((e->m_04)->m_05) {
                        Vec3 * * h1 = e->m_10;
                        Vec3 *out = h1[mesh->m_1BC];
                        switch (e->m_0C) {
                        case 0x80000000:
                            ScaleStream(anim, static_cast<Vec3 *>(mesh->GetBuffer(anim->m_08)), mesh, dt);
                            break;
                        case 0x400001:
                            sub_main_0030AB58(anim, mesh, index, frame);
                            break;
                        case 0x200000:
                            sub_main_0030BAE4(anim, mesh, frame);
                            break;
                        case 0x100000:
                            sub_main_0030BCE8(anim, mesh, frame);
                            break;
                        case 0x20000000:
                            AddDirection(out, anim, mesh, dt);
                            break;
                        case 0x20000:
                            sub_main_00305968(out, mesh->GetBuffer(0), anim, mesh, dt);
                            break;
                        case 0x10000:
                            sub_main_00309958(out, mesh->GetBuffer(12), anim, mesh, h2, frame, dt);
                            break;
                        case 0x10000000:
                            sub_main_00304790(anim, mesh, dt);
                            break;
                        case 0x8000000:
                            sub_main_00305C78(anim, mesh, self->m_50, frame, prevFrame);
                            break;
                        case 0x1000000:
                            sub_main_0030B56C(anim, mesh, index, frame);
                            break;
                        case 0x800002:
                            if (!HasBits(e->m_18, 1)) {
                                AddVector(out, anim, mesh, dt);
                            } else {
                                sub_main_0030B284(anim, mesh, index, frame, dt);
                            }
                            break;
                        case 0x800001:
                            if (!HasBits(e->m_18, 1)) {
                                FillVector(out, anim, mesh);
                            } else {
                                sub_main_0030B808(anim, mesh, index, frame);
                            }
                            break;
                        case 0x800004:
                            if (!HasBits(e->m_18, 1)) {
                                {
                                    Vec3 v = anim->u.m_vec;
                                    u32 end = mesh->m_1A6 + 1;
                                    for (u32 j = mesh->m_1A4; j < end; j++) {
                                        out[j] = MakeVec3(v.x * dt, v.y * dt, v.z * dt);
                                    }
                                }
                            } else {
                                sub_main_0030BF60(anim, mesh, index, frame, dt);
                            }
                            break;
                        case 0x80000:
                            {
                                Vec3 *src = 0;
                                if (mode == 0 && self->m_8C) {
                                    src = ctx->m_3C;
                                }
                                sub_main_0030AD9C(anim, mesh, src);
                                break;
                            }
                        case 0x40000:
                            sub_main_0030AFA8(anim, mesh, index, frame);
                            break;
                        case 0x4000000:
                            {
                                prev = mode != 0 ? mesh->GetPrevious(13) : mesh->GetBuffer(13);
                                s32 start, step;
                                DirectionRange(self->m_08, total, start, step);
                                sub_main_003051AC(anim, mesh, prev, start, frame, prevFrame, step, count, e->m_08.m_param, self, ctx, self->m_50);
                                break;
                            }
                        case 0x2000000:
                            {
                                const Unk_MorphAnim *a = anim;
                                if (e->m_08.m_func) {
                                    e->m_08.m_func(ctx, self, a, prevFrame, frame);
                                }
                                break;
                            }
                        case 0x40000000:
                            {
                                Vec3 *buf = static_cast<Vec3 *>(mesh->GetBuffer(0));
                                Vec3 *base = static_cast<Vec3 *>(mesh->GetBuffer(12));
                                sub_main_0019BCB0(buf + h0->m_1A4, base + h0->m_1A4, h0->m_1A6 - h0->m_1A4 + 1, dt);
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
    s32 first = mesh->m_1A4;
    s32 last = mesh->m_1A6;
    s32 range = last - first;
    s32 vertices = (((range + 8) & ~7) + first + 2) / 3;
    s32 mode_in = mode;
    s32 used = 0;
    Unk_MorphMesh * mesh_in = mesh;
    if (mode_in != 0) {
        RebuildIndices(self, ctx, mesh_in, first, last, range, vertices, true, frame, total, used);
    } else {
        RebuildIndices(self, ctx, mesh_in, first, last, range, vertices, false, frame, total, used);
    }
}
