//@flags: fpreg
//! 0x004D572C sub_main_004D572C
#include <math.h>
#include "types.h"
#include "Unk_main_vtable_005DEDE0.h"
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
f32 sub_003D4184(f32 x);
}
extern const f32 data_005A4310;
extern const s32 data_00586CE0[];
extern const u8 data_00581C70[];

static __forceinline u8 Opposite(u32 kind)
{
    if (kind < 8) {
        return data_00581C70[kind];
    }
    sub_00126174(0, 0, 0);
    return 1;
}

extern "C" s32 sub_main_004D572C(Unk_main_vtable_005DEDE0 *self, Unk_RailItem *rec, Unk_RailPos *pos, Unk_RailPos *out, f32 stepW, f32 stepZ, f32 range)
{
    if (!(fabsf(stepW) > data_005A4310) && !(fabsf(stepZ) > data_005A4310)) {
        *out = *pos;
        return 1;
    }
    Unk_RailPos v = *pos;
    s32 ok = 1;
    u32 kind = sub_003C9EAC(stepW, stepZ);
    f32 half = range * 0.5f;
    if (rec->m_kind != kind) {
        Unk_RailNode *node = sub_main_004D7094(self, rec->m_startId, rec->m_block);
        if (node == 0) {
            return 0;
        }
        for (u32 i = 0; i < 3; i++) {
            Unk_RailItem *next = sub_main_004D6E84(self, node->m_item[sub_003C8BB0(kind, data_00586CE0[i])]);
            if (next != 0) {
                Unk_RailPos res;
                if (i != 2) {
                    if (sub_main_004D65EC(self, rec, next, &v, &res, range)) {
                        f32 dw;
                        f32 dz;
                        self->vf6(&dw, &dz, (u8)next->m_kind, 1, stepZ, stepW);
                        f32 w = res.w + dw;
                        f32 t = sub_003C9D40(next->m_length, range, res.z + dz);
                        if (t >= 1.0f || t < 0.0f || fabsf(sub_003C9D40(next->m_width, half, w)) < 1.0f) {
                            rec = next;
                            v = res;
                            break;
                        }
                    }
                } else {
                    Unk_RailPos res2;
                    if (sub_main_004D65EC(self, rec, next, &v, &res2, range)) {
                        rec = next;
                        v = res2;
                        break;
                    }
                }
            }
        }
    }
    f32 dw;
    f32 dz;
    self->vf6(&dw, &dz, (u8)rec->m_kind, 1, stepZ, stepW);
    s32 blocked = 0;
    Unk_RailItem *cur = rec;
    Unk_RailItem *next = 0;
    s32 moved = 0;
    v.z += dz;
    f32 len = rec->m_length * range;
    f32 backW;
    f32 backZ;
    self->vf6(&backW, &backZ, 1, (u8)rec->m_kind, 0.0f, dz);
    f32 restZ = stepZ - backW;
    Unk_main_vtable_005DEDE0 * self_in = self;
    f32 restW = stepW - backZ;
    f32 t = (!(fabsf(v.z) > data_005A4310)) ? 0.0f : v.z / len;
    if (t >= 1.0f) {
        Unk_RailLink *link = sub_main_004D5D90(self_in, rec->m_endId, rec->m_block);
        if (link == 0) {
            ok = 0;
        } else {
            u32 id = link->m_first;
            if (rec->m_id == id) {
                id = link->m_second;
            }
            next = sub_main_004D551C(self_in, id);
            cur = 0;
            if (next == 0) {
                sub_003C9CF0(self_in, id);
                cur = rec;
                ok = 0;
            } else if (rec->m_kind != next->m_kind && !(t > 1.0f)) {
                cur = rec;
                next = 0;
                blocked = 1;
            } else {
                v.z -= len;
                v.m_id = next->m_id;
                v.m_kind = next->m_kind;
                if (rec->m_kind != next->m_kind) {
                    v.z = next->m_length * range - v.z;
                    v.w = -v.w;
                }
            }
        }
        if (!(ok | blocked)) {
            v.z = v.z / t - 1.0f;
        }
    } else if (t <= 0.0f) {
        u32 opposite = Opposite((u8)rec->m_kind);
        Unk_RailNode *node = sub_main_004D7094(self_in, rec->m_startId, rec->m_block);
        if (node != 0) {
            if (rec->m_id == node->m_item[rec->m_kind]) {
                Unk_RailPos c = v;
                c.w += dw;
                cur = sub_main_004D6ADC(self_in, node, rec, opposite, &c, &c, range);
                if (cur != 0) {
                    moved = 1;
                    v = c;
                    v.z = v.z > 0.0f ? v.z : 0.0f;
                }
            } else {
                sub_00126174(0, 0, 0);
                ok = 0;
                cur = 0;
            }
            if (cur == 0) {
                cur = rec;
                if (t < 0.0f) {
                    ok = 0;
                    v.z = 0.0f;
                }
            }
            if (!ok) {
                v.z = 0.0f;
            }
        } else if (t < 0.0f) {
            ok = 0;
            v.z = 0.0f;
        }
    }
    v.z = sub_003D4184(v.z);
    v.w = sub_003D4184(v.w);
    if (!moved) {
        {
            if (next != 0) {
                f32 restW_in = restW;
                self_in->vf6(&dw, &dz, (u8)next->m_kind, 1, restZ, restW_in);
            } else {
                self_in->vf6(&dw, &dz, (u8)cur->m_kind, 1, restZ, restW);
            }
            v.w += dw;
        }
    }
    f32 side;
    if (next != 0) {
        side = sub_003C9D40(next->m_width, half, v.w);
    } else {
        side = sub_003C9D40(cur->m_width, half, v.w);
    }
    f32 size = fabsf(side);
    if (size >= 1.0f) {
        ok = 0;
        v.w /= size;
        v.w = v.w > 0.0f ? v.w - 1.0f : v.w + 1.0f;
    }
    *out = v;
    return ok;
}
