//@flags: fpreg
//! 0x004DB34C sub_main_004DB34C
#include <math.h>
#include "types.h"
#include "Unk_main_vtable_005DF43C.h"
#include "Unk_RailItem.h"

extern "C" {
void sub_00126174(s32, s32, s32);
u32 sub_003C9EAC(f32 w, f32 z);
u8 sub_003C8BB0(u32 kind, s32 turn);
Unk_RailNode *sub_main_004D7094(Unk_main_vtable_005DEDE0 *self, u32 id, u32 block);
Unk_RailLink *sub_main_004D5D90(Unk_main_vtable_005DEDE0 *self, u32 id, u32 block);
Unk_RailItem *sub_main_004D6E84(Unk_main_vtable_005DEDE0 *self, u32 id);
Unk_RailItem *sub_main_004D551C(Unk_main_vtable_005DEDE0 *self, u32 id);
s32 sub_main_004D65EC(Unk_main_vtable_005DEDE0 *self, Unk_RailItem *rec, Unk_RailItem *next, Unk_RailPos *pos, Unk_RailPos *out, f32 range);
Unk_RailItem *sub_main_004D6ADC(Unk_main_vtable_005DEDE0 *self, Unk_RailNode *node, Unk_RailItem *rec, u32 kind, Unk_RailPos *pos, Unk_RailPos *out, f32 range);
void sub_003C9CF0(Unk_main_vtable_005DEDE0 *self, u32 id);
f32 sub_003C9D40(u32 n, f32 k, f32 x);
}
extern const f32 data_005A4310;
extern const s32 data_00586E58[];
extern const u8 data_00581C70[];

static __forceinline u8 Opposite(u32 kind)
{
    if (kind < 8) {
        return data_00581C70[kind];
    }
    sub_00126174(0, 0, 0);
    return 1;
}

static __forceinline void Split(Unk_main_vtable_005DEDE0 *self, f32 *w, f32 *z, u8 kind, f32 stepZ, f32 stepW)
{
    self->vf6(w, z, kind, 1, stepZ, stepW);
}

// Whether the piece next can take the place v of rec, and is wide and long enough for the step.
static __forceinline bool CanTurn(Unk_main_vtable_005DF43C *self, Unk_RailItem *rec, Unk_RailItem *next, Unk_RailPos *v, Unk_RailPos *res, f32 stepZ, f32 stepW, f32 range, f32 half)
{
    if (!sub_main_004D65EC(self, rec, next, v, res, range)) {
        return false;
    }
    f32 dz;
    f32 dw;
    Split(self, &dw, &dz, next->GetKind(), stepZ, stepW);
    f32 w = res->w + dw;
    f32 t = sub_003C9D40(next->m_length, range, res->z + dz);
    return t >= 1.0f || t < 0.0f || fabsf(sub_003C9D40(next->m_width, half, w)) < 1.0f;
}

// Moves a place along the rails by (stepZ, stepW): picks the piece to walk on, steps, and goes over to the next piece at
// either end. Returns 1 when the whole step was possible.
extern "C" s32 sub_main_004DB34C(Unk_main_vtable_005DF43C *self, Unk_RailPos *out, Unk_RailPos *pos, Unk_RailItem *rec, f32 stepZ, f32 stepW, f32 range)
{
    f32 restZ;
    f32 eps = data_005A4310;
    if (fabsf(stepW) <= eps && fabsf(stepZ) <= eps) {
        *out = *pos;
        return 1;
    }
    Unk_main_vtable_005DF43C * self_in = self;
    Unk_RailPos v = *pos;
    u32 kind = sub_003C9EAC(stepW, stepZ);
    f32 half = range * 0.5f;
    if (rec->m_kind != kind) {
        Unk_RailNode *node = sub_main_004D7094(self_in, rec->m_startId, rec->m_block);
        if (node == 0) {
            *out = v;
            return 0;
        }
        for (u32 i = 0; i < 3; i++) {
            Unk_RailItem *next = sub_main_004D6E84(self_in, node->m_item[sub_003C8BB0(kind, data_00586E58[i])]);
            if (next != 0) {
                if (i != 2) {
                    Unk_RailPos res;
                    if (CanTurn(self_in, rec, next, &v, &res, stepZ, stepW, range, half)) {
                        rec = next;
                        v = res;
                        break;
                    }
                } else {
                    Unk_RailPos res;
                    if (sub_main_004D65EC(self_in, rec, next, &v, &res, range)) {
                        rec = next;
                        v = res;
                        break;
                    }
                }
            }
        }
    }
    f32 dw;
    f32 dz;
    f32 len = rec->GetLength(range);
    f32 range_in = range;
    f32 half_in = half;
    Split(self_in, &dw, &dz, rec->GetKind(), stepZ, stepW);
    v.z += dz;
    f32 backW;
    f32 backZ;
    self_in->vf6(&backW, &backZ, 1, rec->GetKind(), 0.0f, dz);
    s32 ok = 1;
    restZ = stepZ - backW;
    f32 restW = stepW - backZ;
    f32 side;
    for (;;) {
        if (v.z >= len) {
            ok = 0;
            Unk_RailLink *link = sub_main_004D5D90(self_in, rec->m_endId, rec->m_block);
            if (link != 0) {
                u32 id = link->m_first;
                if (rec->m_id == id) {
                    id = link->m_second;
                }
                Unk_RailItem *next = sub_main_004D551C(self_in, id);
                if (next != 0) {
                    s32 flip = 0;
                    s32 stay = 0;
                    if (rec->m_kind != next->m_kind) {
                        if (v.z <= len) {
                            stay = 1;
                        } else {
                            flip = 1;
                        }
                    }
                    if (!stay) {
                        v.m_id = next->m_id;
                        v.m_kind = next->m_kind;
                        v.z -= len;
                        if (flip) {
                            v.z = next->GetLength(range_in) - v.z;
                            v.w = -v.w;
                        }
                        ok = 1;
                        Split(self_in, &dw, &dz, next->GetKind(), restZ, restW);
                        v.w += dw;
                        u16 h0 = next->m_width;
                        side = sub_003C9D40(h0, half_in, v.w);
                        break;
                    }
                    ok = 1;
                } else {
                    sub_003C9CF0(self_in, id);
                    v.z = len - 1.0f;
                }
            } else {
                v.z = len - 1.0f;
            }
        } else if (v.z <= 0.0f) {
            ok = 0;
            Unk_RailNode *node = sub_main_004D7094(self_in, rec->m_startId, rec->m_block);
            if (node != 0) {
                if (rec->m_id == node->m_item[rec->m_kind]) {
                    u32 opposite = Opposite(rec->GetKind());
                    Unk_RailPos c = v;
                    c.w += dw;
                    Unk_main_vtable_005DF43C * h1 = self_in;
                    Unk_RailItem *next = sub_main_004D6ADC(h1, node, rec, opposite, &c, &c, range_in);
                    if (next != 0) {
                        ok = 1;
                        v = c;
                        if (!(v.z > 0.0f)) {
                            v.z = 0.0f;
                        } else {
                            v.z = v.z;
                        }
                        side = sub_003C9D40(next->m_width, half_in, v.w);
                        break;
                    }
                } else {
                    sub_00126174(0, 0, 0);
                }
            }
            v.z = 0.0f;
        }
        v.w += dw;
        side = sub_003C9D40(rec->m_width, half_in, v.w);
        break;
    }
    f32 size = fabsf(side);
    if (size >= 1.0f) {
        ok = 0;
        v.w /= size;
        if (v.w > 0.0f) {
            v.w = v.w - 1.0f;
        } else {
            v.w = v.w + 1.0f;
        }
    }
    *out = v;
    return ok;
}
