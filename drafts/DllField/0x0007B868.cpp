//@flags: fpreg
//! DllField:0x0007B868 sub_DllField_0007B868
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_Walk7DA.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/Unk_Field36.h"
#include "proto/sub_0012FE90.h"
#include "proto/sub_DllField_00000330.h"

extern "C" {
extern const Unk_DllField_Range7DA data_DllField_000F1DE4[];
extern const Unk_DllField_Glob7DA data_DllField_000F1000;

void sub_DllField_0008F6EC(Unk_F36Pair34 *out, FieldMoveGrid *grid, FieldMoveMapData *map);
u32 sub_DllField_00000BF8(u32 n);
void sub_DllField_00000DC0(void *model, Unk_F36Pair34 *q);
void sub_DllField_0008A800(Unk_F36Pair34 *q, s32 x, s32 z);
void sub_DllField_0008EDD4(Unk_F36Pair34 *q, Vec3 *pos);
bool sub_DllField_00000E28(Unk_F36Pair34 *a, FieldMoveQuery *b);
void sub_DllField_0008F0B4(FieldMoveQuery *q, Vec3 *out);
bool sub_DllField_0007DB2C(FieldMoveMapData *map, Unk_DllField_Pair7DA *key, Vec3 *pos, f32 *a, f32 *b);
void sub_DllField_00004260(void *model, Unk_F36Pair34 *q, Unk_DllField_Step7DA *steps);
s32 sub_DllField_00004268(s32 id);
s32 sub_DllField_0007DA40(Unk_DllField_Walk7DA *self, s32 id);
Unk_DllField_Work7DA *sub_DllField_00004230(void *owner);
void sub_DllField_00004270(void *owner, Unk_DllField_Env7DA *ctx, s32 id);
s32 sub_DllField_00004278(void *owner);
s32 sub_DllField_00004280(void *net, s32 a, s32 b);
s32 sub_DllField_000030B8(void *net, s32 a, s32 b);
//softfp-evidence: DllField:0x0007B868 stores the f32 (s17) in the outgoing stack area (vstr s17,[sp,#0x10])
__softfp s32 sub_DllField_0007D5F4(u32 v, Unk_DllField_Out7DA *out, f32 *a, f32 *b, s32 net, s32 idx, s32 arg1, s32 arg2,
    f32 y, u8 *save, bool flag);
void sub_DllField_00000E38(Unk_DllField_Arc7DA *arc);
void sub_DllField_00000F68(Unk_DllField_Arc7DA *arc, u32 v);
u32 sub_DllField_00000F90(Unk_DllField_Arc7DA *arc, s32 i);
const Unk_DllField_Entry7DA *sub_DllField_00000F80(Unk_DllField_Arc7DA *arc, s32 i);
void sub_DllField_000017D0(Unk_DllField_Arc7DA *arc);
s32 sub_DllField_00098418(Unk_DllField_Walk7DA *self, u32 kind, Unk_F36Pair34 *q, s32 id);
void sub_DllField_00087E7C(FieldMoveQuery *q, Vec3 *pos);
__softfp bool sub_DllField_000016D0(void *a, FieldMoveQuery *q, s32 b, s32 c, f32 y, f32 max, f32 dist);
__softfp void sub_DllField_0007D340(Unk_DllField_Walk7DA *self, s32 type, Unk_DllField_Out7DA *out, Vec3 *pos, s32 id,
    u32 kind, f32 a, f32 b, s32 c);
}

__forceinline bool IsRideId7DA(s32 v) {
    switch (v) {
    case 0x24:
    case 0x25:
    case 0x2B:
    case 0x2D:
    case 0x3D:
    case 0x41:
        return true;
    }
    return false;
}

__forceinline bool IsFlyId7DA(s32 v) {
    switch (v) {
    case 0x1F:
    case 0x20:
    case 0x27:
    case 0x42:
        return true;
    }
    return false;
}

extern "C" s32 sub_DllField_0007B868(Unk_DllField_Walk7DA *self, s32 arg1, s32 arg2) {
    Unk_DllField_Sub48_7DA *sub48;
    Unk_DllField_Env7DA *ctx = self->m_2C;
    {
        FieldMoveMapData * map_in = ((FieldMoveMapData *) (self->m_20));
        s32 arg1_in = arg1;
        Unk_DllField_Place7DA place;
        for (u32 i = 0; i < 5; i++) {
            sub_DllField_0008F6EC(&place.query, map_in->m_7C, map_in);
            f32 y = 0.0f;
            bool ng = false;
            {
                sub48 = self->m_2C->m_48;
                FieldMoveMapData *map2 = self->m_20;
                u32 r = sub_DllField_00000BF8(4);
                {
                    void *model = self->m_18->m_0C;
                    {
                        const Unk_DllField_Range7DA *range = &data_DllField_000F1DE4[r];
                        s32 dx = sub_DllField_00000BF8(range->m_08);
                        s32 dz = sub_DllField_00000BF8(range->m_0C);
                        sub_DllField_00000DC0(model, &place.query);
                        sub_DllField_0008A800(&place.query, range->m_00 + dx, range->m_04 + dz);
                    }
                }
                sub_DllField_0008EDD4(&place.query, &place.pos);
                FieldMoveQuery q;
                sub_DllField_00090314(&q, map2->m_7C, map2);
                bool ok = false;
                FieldMoveMapData * map2_in = map2;
                if (sub_DllField_00000E28(&place.query, &q)) {
                    Vec3 hit;
                    sub_DllField_0008F0B4(&q, &hit);
                    Unk_DllField_Pair7DA key = data_DllField_000F1000.m_20;
                    key.m_00 = sub48->m_F0;
                    Vec3 grid;
                    if (sub_DllField_0007DB2C(map2_in, &key, &hit, &grid.x, &grid.z)) {
                        ok = true;
                    }
                }
                if (!ok) {
                    ng = true;
                }
            }
            Unk_DllField_Move7DA *mon = self->m_18;
            s32 id = -1;
            if (!ng) {
                Unk_DllField_Step7DA steps[16];
                Unk_DllField_Move7DA * mon_in = mon;
                sub_DllField_00004260(mon_in->m_0C, &place.query, steps);
                y = steps[0].m_10;
                id = steps[0].m_0C;
            }
            if (mon->m_24 == 0x11) {
                self->Reset();
                return 3;
            }
            s32 type;
            if (!self->m_18->IsKind10() && !self->m_18->IsKind12() && IsRideId7DA(sub_DllField_00004268(id))) {
                if (!sub_0012FE90(ctx->m_1C->m_00 + 0x13140, 0xAC3) && self->m_31 != 3) {
                    if (++self->m_60 >= 20) {
                        self->Reset();
                        return 3;
                    }
                    continue;
                }
                type = 2;
            } else if (IsFlyId7DA(sub_DllField_00004268(id))) {
                type = 1;
            } else {
                if (++self->m_60 >= 20) {
                    self->Reset();
                    return 3;
                }
                continue;
            }
            f32 y_in = y;
            place.pos.x = 9.0f + place.pos.x * 18.0f;
            place.pos.z = 9.0f + place.pos.z * 18.0f;
            place.pos.y = y_in;
            const Unk_DllField_Entry7DA *entry;
            {
                Unk_DllField_Out7DA out;
                f32 outB;
                u32 kind;
                {
                    Unk_DllField_Req7DA req;
                    Unk_DllField_Env7DA *ctx2 = self->m_2C;
                    void * arg4_0 = self->m_00;
                    Unk_DllField_Work7DA *work = sub_DllField_00004230(arg4_0);
                    s32 idx = sub_DllField_0007DA40(self, id);
                    if (idx == 6) {
                        self->Reset();
                        return 3;
                    }
                    sub_DllField_00004270(self->m_00, ctx2, id);
                    req.m_10 = self->m_24;
                    f32 h = work->m_A4;
                    req.m_00 = work->m_98;
                    req.m_04 = &out.m_14;
                    req.m_08 = &outB;
                    req.m_0C = &out;
                    u8 *save = ctx2->m_1C->m_00 + 0x13648;
                    bool flag = sub_DllField_00004278(self->m_00) != 0;
                    s32 res = -1;
                    void *net = req.m_10->m_00->m_60->m_1C->m_28;
                    if (sub_DllField_00004280(net, 3, 0)) {
                        s32 r = sub_DllField_000030B8(net, 3, 0);
                        if (r == 0) {
                            self->Reset();
                            return 2;
                        }
                        res = sub_DllField_0007D5F4(req.m_00, req.m_0C, req.m_04, req.m_08, r, idx, arg1_in, arg2, h, save, flag);
                    }
                    if (res == 0) {
                        self->Reset();
                        return 3;
                    }
                    if (res == -1) {
                        self->Reset();
                        return 2;
                    }
                }
                {
                    u16 key = out.m_00;
                    __align(8) Unk_DllField_Arc7DA arc;
                    sub_DllField_00000E38(&arc);
                    sub_DllField_00000F68(&arc, self->m_184);
                    u32 size = sub_DllField_00000F90(&arc, 0);
                    const Unk_DllField_Entry7DA *data = sub_DllField_00000F80(&arc, 0);
                    u32 n = size >> 3;
                    u32 found = 0;
                    for (u32 j = 0; j < n; j++) {
                        if (data[j].m_00 == key) {
                            found = j;
                            break;
                        }
                    }
                    entry = &data[found];
                    sub_DllField_000017D0(&arc);
                }
                u32 slot = 0;
                if (type == 2) {
                    slot = 2;
                }
                if (sub_DllField_00004278(self->m_00)) {
                    slot++;
                }
                if (!(kind = entry->m_04[slot])) {
                    sub_DllField_00000330(0, 0, 0);
                    kind = 1;
                }
                if (type == 2) {
                    if (!sub_DllField_00098418(self, kind, &place.query, id)) {
                        if (++self->m_60 >= 20) {
                            self->Reset();
                            return 3;
                        }
                        return 0;
                    }
                    place.pos = sub_DllField_00004230(self->m_00)->m_4C;
                }
                {
                    FieldMoveQuery q2;
                    sub_DllField_00090314(&q2, map_in->m_7C, map_in);
                    sub_DllField_00087E7C(&q2, &place.pos);
                    void* v_1C = self->m_1C;
                    f32 arg5_6 = 259.2f;
                    if (sub_DllField_000016D0(v_1C, &q2, 1, 0, place.pos.y, 3.4028235e38f, arg5_6)) {
                        if (++self->m_60 >= 20) {
                            self->Reset();
                            return 3;
                        }
                    }
                }
                f32 arg3_7 = outB;
                f32 arg6_6 = out.m_14;
                sub_DllField_0007D340(self, type, &out, &place.pos, id, kind, arg6_6, arg3_7, 0);
                s32 kept = 1;
                self->m_60 = 0;
                return kept;
            }
        }
    }
    return 0;
}
