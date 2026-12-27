//@flags: fpreg
//! DllField:0x00076004 sub_DllField_00076004
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/Unk_DllField_00062C58.h"
#include "DllField/Unk_DllField_00076004_World.h"

extern "C" void sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000CB0(FieldMoveActor *actor, FieldMoveQuery *query, u32 *out);
extern "C" s32 sub_DllField_00000E18(s32 dir);
extern "C" s32 sub_DllField_00000E20(s32 dir);
extern "C" void sub_DllField_000013F8(FieldMoveActor *actor);
extern "C" s32 sub_DllField_000020D8(s32 dir, s32 turn);
extern "C" s32 sub_DllField_000038B0(u32 a);
extern "C" u32 sub_DllField_00076E58(Unk_DllField_00076004_World *world, FieldMoveQuery *query, u32 flags, u32 kind, s32 dir);
extern "C" u32 sub_DllField_00076F44(Unk_DllField_00062C58_Owner *owner, FieldMoveQuery *query, s32 dir, s32 arg3);
extern "C" s32 sub_DllField_00080090(FieldMoveQuery *query, f32 x, f32 z);
extern "C" void sub_DllField_0008345C(FieldMoveQuery *query, f32 *x, f32 *z);
extern "C" void sub_DllField_00089C18(FieldMoveQuery *query, const Vec3 *pos);
extern "C" void sub_DllField_0008A710(FieldMoveQuery *query, FieldMoveQuery *out);
extern "C" s32 sub_DllField_0008E904(FieldMoveQuery *query);
extern "C" FieldMoveQuery *sub_DllField_0008F6EC(FieldMoveQuery *query, FieldMoveGrid *grid, FieldMoveMapData *map);
extern "C" void sub_DllField_00090314(FieldMoveQuery *query, FieldMoveGrid *grid, FieldMoveMapData *map);

static __forceinline f32 Abs(f32 v)
{
    f32 v_s = v;
    return !(v < 0.0f) ? v_s : -v_s;
}

extern "C" s32 sub_DllField_00076004(Unk_DllField_00062C58_Owner *owner, FieldMoveActor *actor, Unk_DllField_00076004_World *world,
                                      const Vec3 *pos, FieldMoveQuery *start, s32 moveDir, s32 baseDir, f32 *outX, f32 *outZ,
                                      u32 *outFlags, const Vec3 *move)
{
    Unk_DllField_00076004_World *world_s = world;
    FieldMoveQuery query;
    FieldMoveQuery next;
    FieldMoveQuery * start_l = start;
    f32 startX, startZ;
    FieldMoveMapData * h4 = world_s->m_10C;
    u32 sideKind;
    f32 posX, oldX, oldZ, posZ;
    
    sub_DllField_00090314(&query, (world->m_10C)->m_7C, h4);
    sub_DllField_0008F6EC(&next, world->m_10C->m_7C, world->m_10C);
    sub_DllField_0008345C(start_l, &startZ, &startX);
    sub_DllField_00089C18(&query, pos);
    f32 *posX_at = &posX;
    sub_DllField_0008345C(&query, posX_at, &posZ);
    if (!sub_DllField_0008E904(&query)) {
        sub_DllField_00000420(0, 0, 0);
    }
    sub_DllField_0008345C(&query, &oldX, &oldZ);
    s32 baseX = sub_DllField_00000E18(baseDir) * 18;
    u32 h2 = sub_DllField_00000E20(baseDir);
    s32 baseZ = h2 * 18;
    for (u32 i = 0; i < 2; i++) {
        u32 flags = 0;
        s32 dir = sub_DllField_000020D8(moveDir, i * 4);
        s32 dx = sub_DllField_00000E18(dir) * 18;
        s32 dz = sub_DllField_00000E20(dir) * 18;
        sub_DllField_00089C18(&query, pos);
        if (sub_DllField_00080090(&query, (f32)dx, (f32)dz)) {
            sub_DllField_0008A710(&query, &next);
            flags = sub_DllField_00076F44(owner, &next, dir, 0);
            u32 kind = 0xFFFFFFFF;
            sub_DllField_00000CB0(actor, &next, &kind);
            if (flags & 2) {
                if (kind != 0xFFFFFFFF) {
                    sub_DllField_000013F8(actor);
                    flags = sub_DllField_00076E58(world, &query, flags, kind, dir);
                }
            } else if (!sub_DllField_000038B0(kind)) {
                flags = (u8)flags | 2;
            }
            if (!flags) {
                continue;
            }
        }
        u32 hit[2] = { 0, 0 };
        for (u32 k = 0; k < 2; k++) {
            s32 side;
            if (k == 0) {
                if (!(Abs(move->x + (f32)dx) > Abs((f32)dx))) {
                    continue;
                }
                if (dx >= 0 && dx <= 0) {
                    continue;
                } else {
                    side = dx >= 0 ? 3 : 2;
                }
                sub_DllField_00089C18(&query, pos);
                if (!sub_DllField_00080090(&query, (f32)dx, 0.0f)) {
                    hit[k] = 1;
                    continue;
                }
            } else {
                if (!(Abs(move->z + (f32)dz) > Abs((f32)dz))) {
                    continue;
                }
                if (dz >= 0 && dz > 0) {
                    side = 1;
                } else if (dz < 0) {
                    side = 0;
                } else {
                    continue;
                }
                sub_DllField_00089C18(&query, pos);
                if (!sub_DllField_00080090(&query, 0.0f, (f32)dz)) {
                    hit[k] = 1;
                    continue;
                }
            }
            sub_DllField_0008A710(&query, &next);
            hit[k] = sub_DllField_00076F44(owner, &next, side, 0);
            sideKind = 0xFFFFFFFF;
            sub_DllField_00000CB0(actor, &next, &sideKind);
            if ((hit[k] & 2) && sideKind != 0xFFFFFFFF) {
                sub_DllField_000013F8(actor);
                hit[k] = sub_DllField_00076E58(world, &query, hit[k], sideKind, side);
            }
        }
        bool useX = false;
        bool useZ = false;
        if (baseX != dx || !(hit[0])) {
        } else if (Abs(move->x + (f32)baseX) > Abs((f32)baseX)) {
            f32 h3 = move->x;
            f32 diff = oldX - startX;
            if (h3 * diff > 0.0f && Abs(diff) >= Abs(move->x)) {
                if (Abs(oldX - posX) < Abs(*outX)) {
                    useX = true;
                }
            }
        }
        if (baseZ == dz && hit[1]) {
            if (Abs(move->z + (f32)baseZ) > Abs((f32)baseZ)) {
                f32 diff = oldZ - startZ;
                f32 h0 = diff;
                if (move->z * h0 > 0.0f) {
                    if (Abs(h0) >= Abs(move->z)) {
                        if (Abs((oldZ - posZ)) < Abs(*outZ)) {
                            useZ = true;
                        }
                    }
                }
            }
        }
        if (useX && useZ) {
            if (Abs(move->x) >= Abs(move->z)) {
                useZ = false;
            } else {
                useX = false;
            }
        }
        if (useX) {
            *outX = oldX - posX;
            outFlags[0] = flags;
        } else if (useZ) {
            *outZ = oldZ - posZ;
            outFlags[1] = flags;
        }
    }
    return baseZ;
}
