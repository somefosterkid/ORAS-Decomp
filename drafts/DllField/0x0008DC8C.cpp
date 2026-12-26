//! DllField:0x0008DC8C sub_DllField_0008DC8C
#include "types.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/FieldMoveActorModel.h"
#include "Unk_Rec64_DllField_0008F6EC.h"

extern "C" void sub_DllField_00090314(FieldMoveQuery *, FieldMoveGrid *, FieldMoveMapData *);
extern "C" void sub_DllField_0008F6EC(Unk_Rec64_DllField_0008F6EC *, FieldMoveGrid *, FieldMoveMapData *);
extern "C" void sub_DllField_00089C18(FieldMoveQuery *, const FieldMoveQuery *);
extern "C" s32 sub_DllField_0008E904(FieldMoveQuery *);
extern "C" void sub_DllField_00000420(u32, u32, u32);
extern "C" s32 sub_DllField_000046A0(FieldMoveActor *, FieldMoveQuery *, u32 *);
extern "C" s32 sub_DllField_000038B0(u32);
extern "C" s32 sub_DllField_00000E18(u8);
extern "C" s32 sub_DllField_00000E20(u8);
extern "C" s32 sub_DllField_00080090(FieldMoveQuery *, f32, f32);
extern "C" void sub_DllField_0008A710(FieldMoveQuery *, Unk_Rec64_DllField_0008F6EC *);
extern "C" s32 sub_DllField_00000CB0(FieldMoveActor *, Unk_Rec64_DllField_0008F6EC *, u32 *);
extern "C" bool sub_DllField_00000D68(u32);
extern "C" s32 sub_DllField_00075760(FieldMoveGrid *, u8 *);
extern "C" void sub_DllField_0008345C(FieldMoveQuery *, f32 *, f32 *);
extern "C" s32 sub_DllField_0008B6DC(FieldMoveQuery *);
extern "C" void sub_DllField_00003FB8(FieldMoveGrid *, u8 *, f32 *, f32 *);
extern "C" f32 sub_DllField_000010F0(f32, f32);
extern "C" const f32 data_DllField_000F1000[5];

static __forceinline f32 Abs(f32 v)
{
    return !(v < 0.0f) ? v : -v;
}

extern "C" u8 sub_DllField_0008DC8C(FieldMoveQuery *self, FieldMoveActor *actor, FieldMoveWorld *world)
{
    f32 pz;
    FieldMoveQuery work;
    FieldMoveQuery base;
    Unk_Rec64_DllField_0008F6EC rec;
    u32 attr;
    sub_DllField_00090314(&work, world->m_10C->m_7C, world->m_10C);
    sub_DllField_00090314(&base, world->m_10C->m_7C, world->m_10C);
    sub_DllField_0008F6EC(&rec, world->m_10C->m_7C, world->m_10C);
    u32 mask = 0;
    sub_DllField_00089C18(&base, self);
    if (!sub_DllField_0008E904(&base)) {
        s32 kept = 0;
        sub_DllField_00000420(0, kept, kept);
    }
    if (!sub_DllField_000046A0(actor, &base, &attr)) {
        attr = 0xFFFFFFFF;
    }
    f32 px;
    if (sub_DllField_000038B0(attr)) {
        for (u32 i = 0; i < 4; i++) {
            s32 x = sub_DllField_00000E18((u8)i) * 18;
            s32 y = sub_DllField_00000E20((u8)i) * 18;
            sub_DllField_00089C18(&work, &base);
            if (sub_DllField_00080090(&work, (f32)x, (f32)y)) {
                sub_DllField_0008A710(&work, &rec);
                if (!sub_DllField_00000CB0(actor, &rec, &attr)) {
                    attr = 0xFFFFFFFF;
                }
            } else {
                attr = 0xFFFFFFFF;
            }
            if (sub_DllField_00000D68(attr)) {
                mask |= 1u << i;
            }
        }
        if (mask == 5) {
            return 4;
        }
        if (mask == 9) {
            return 5;
        }
        if (mask == 6) {
            return 6;
        }
        if (mask == 10) {
            return 7;
        }
        u32 diag = 0;
        for (u32 i = 0; i < 4; i++) {
            u32 dir = (i + 4);
            s32 x = sub_DllField_00000E18((u8)(i + 4)) * 18;
            s32 y = sub_DllField_00000E20(dir) * 18;
            sub_DllField_00089C18(&work, &base);
            if (sub_DllField_00080090(&work, (f32)x, (f32)y)) {
                sub_DllField_0008A710(&work, &rec);
                if (!sub_DllField_00000CB0(actor, &rec, &attr)) {
                    attr = 0xFFFFFFFF;
                }
            } else {
                attr = 0xFFFFFFFF;
            }
            if (sub_DllField_000038B0(attr)) {
                diag |= 1u << dir;
            }
        }
        FieldMoveGrid *grid = world->m_10C->m_7C;
        s32 side = sub_DllField_00075760(grid, (u8 *)(&self->m_8));
        sub_DllField_0008345C(self, &px, &pz);
        f32 ofsZ;
        if (sub_DllField_0008B6DC(self) == 1) {
            f32 ofsX;
            sub_DllField_00003FB8(grid, (u8 *)&self->m_8 + 4, &ofsZ, &ofsX);
            px += ofsX;
            pz += ofsZ;
        }
        px = sub_DllField_000010F0(Abs(px), 18.0f);
        pz = sub_DllField_000010F0(Abs(pz), 18.0f);
        px = Abs(9.0f - px);
        { f32 rc = Abs(9.0f - pz); pz = rc; }
        if (side == 0) {
            if (diag & 0x10) {
                if ((mask & 1) && pz > data_DllField_000F1000[4]) {
                    return 5;
                }
                if ((mask & 4) && px > data_DllField_000F1000[4]) {
                    return 6;
                }
            }
            if (px <= data_DllField_000F1000[4] && (diag & 0x20) && (mask & 1) && pz > data_DllField_000F1000[4]) {
                return 4;
            }
            if (pz <= data_DllField_000F1000[4] && (diag & 0x40) && (mask & 4) && px > data_DllField_000F1000[4]) {
                return 4;
            }
        } else if (side == 1) {
            if (diag & 0x20) {
                if ((mask & 1) && pz > data_DllField_000F1000[4]) {
                    return 4;
                }
                if ((mask & 8) && px > data_DllField_000F1000[4]) {
                    return 7;
                }
            }
            if (px <= data_DllField_000F1000[4] && (diag & 0x10) && (mask & 1) && pz > data_DllField_000F1000[4]) {
                return 5;
            }
            if (pz <= data_DllField_000F1000[4] && (diag & 0x80) && (mask & 8) && px > data_DllField_000F1000[4]) {
                return 5;
            }
        } else if (side == 2) {
            if (diag & 0x40) {
                if ((mask & 2) && pz > data_DllField_000F1000[4]) {
                    return 7;
                }
                if ((mask & 4) && px > data_DllField_000F1000[4]) {
                    return 4;
                }
            }
            if (px <= data_DllField_000F1000[4] && (diag & 0x80) && (mask & 2) && pz > data_DllField_000F1000[4]) {
                return 6;
            }
            if (pz <= data_DllField_000F1000[4] && (diag & 0x10) && (mask & 4) && px > data_DllField_000F1000[4]) {
                return 6;
            }
        } else if (side == 3) {
            if (diag & 0x80) {
                if ((mask & 2) && pz > data_DllField_000F1000[4]) {
                    return 6;
                }
                if ((mask & 8) && px > data_DllField_000F1000[4]) {
                    return 5;
                }
            }
            if (px <= data_DllField_000F1000[4] && (diag & 0x40) && (mask & 2) && pz > data_DllField_000F1000[4]) {
                return 7;
            }
            if (pz <= data_DllField_000F1000[4] && (diag & 0x20) && (mask & 8) && px > data_DllField_000F1000[4]) {
                return 7;
            }
        }
    }
    return 9;
}
