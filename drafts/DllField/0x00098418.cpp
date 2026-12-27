//@flags: fpreg
//! DllField:0x00098418 sub_DllField_00098418
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/Unk_sub_DllField_0008F50C_Arg1.h"
#include "DllField/Unk_DllField_00098418.h"

extern "C" Unk_DllField_00098418_Key data_DllField_000F1000[];
extern "C" void sub_DllField_000152F4(void *hit);
extern "C" void __aeabi_vec_ctor_nocookie_nodtor(...);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_00000BF8(int range);
extern "C" u32 sub_DllField_00000C30(FieldMoveActor *actor);
extern "C" void sub_DllField_00000E38(u32 *p);
extern "C" void sub_DllField_00000F68(u32 *p, u32 id);
extern "C" const Unk_DllField_00098418_Entry *sub_DllField_00000F80(u32 *p, int block);
extern "C" u32 sub_DllField_00000F90(u32 *p, int block);
extern "C" void sub_DllField_000017D0(u32 *p);
extern "C" void sub_DllField_00004260(FieldMoveActor *actor, FieldMoveQuery *query, Unk_DllField_00098418_HitData *hits);
extern "C" int sub_DllField_00004268(u32 a0);
extern "C" void sub_DllField_000048C8(void *a0);
extern "C" void sub_DllField_000048D0(void *a0, Vec3 *pos);
extern "C" s32 sub_DllField_0007DB2C(FieldMoveMapData *map, Unk_DllField_00098418_Key *key, Vec3 *pos, f32 *out0, f32 *out1);
extern "C" void sub_DllField_0008A800(FieldMoveQuery *query, s32 x, s32 y);
extern "C" void sub_DllField_0008EDD4(FieldMoveQuery *query, Vec3 *pos);
extern "C" void sub_DllField_0008F50C(FieldMoveQuery *query, Unk_sub_DllField_0008F50C_Arg1 *src);
extern "C" FieldMoveQuery *sub_DllField_0008F6EC(FieldMoveQuery *query, FieldMoveGrid *grid, FieldMoveMapData *map);

static __forceinline bool IsDirClosed(u32 dir, u32 state) {
    switch (dir) {
    case 0:
        return state == 1 || state == 6 || state == 7;
    case 1:
        return state == 0 || state == 4 || state == 5;
    case 2:
        return state == 3 || state == 5 || state == 7;
    case 3:
        return state == 2 || state == 4 || state == 6;
    default:
        sub_DllField_00000330(0, 0, 0);
        return false;
    }
}

extern "C" s32 sub_DllField_00098418(Unk_DllField_00098418_Ctx *ctx, u32 index, Unk_sub_DllField_0008F50C_Arg1 *src, u32 kind) {
    Unk_DllField_00098418_Unit * h1 = ctx->m_2c->m_48;
    Unk_DllField_00098418_Unit *unit;
    u32 h0 = index;
    u32 index_c2 = h0;
    u32 index_c = index_c2;
    FieldMoveMapData *map = ctx->m_20;
    {
        unit = h1;
        sub_DllField_000048C8(ctx->m_0);
        const Unk_DllField_00098418_Entry *entry;
        {
            u32 file;
            sub_DllField_00000E38(&file);
            sub_DllField_00000F68(&file, ctx->m_184);
            u32 size = sub_DllField_00000F90(&file, 2);
            const Unk_DllField_00098418_Entry *table = sub_DllField_00000F80(&file, 2);
            if (index_c == 0) {
                sub_DllField_00000330(0, 0, 0);
                index_c = 1;
            }
            u32 n = index_c - 1;
            if (n >= size / sizeof(Unk_DllField_00098418_Entry)) {
                sub_DllField_00000330(0, 0, 0);
                n = 0;
            }
            entry = &table[n];
            sub_DllField_000017D0(&file);
        }
        for (u32 i = 0; i < 5; ++i) {
            s32 x = entry->m_2[i][0];
            if (x == 100) {
                break;
            }
            s32 y = entry->m_2[i][1];
            if (y == 100) {
                break;
            }
            s32 step = sub_DllField_00000BF8(entry->m_0 + 1);
            u32 state = sub_DllField_00000C30(ctx->m_18->m_c);
            s32 count = 0;
            u8 dirs[4] = { 0 };
            for (u32 dir = 0; dir < 4; ++dir) {
                if (!IsDirClosed(dir, state)) {
                    dirs[count++] = dir;
                }
            }
            switch (dirs[sub_DllField_00000BF8(count)]) {
            case 0:
                y -= step;
                break;
            case 1:
                y += step;
                break;
            case 2:
                x -= step;
                break;
            case 3:
                x += step;
                break;
            default:
                sub_DllField_00000330(0, 0, 0);
                break;
            }
            FieldMoveQuery query;
            sub_DllField_0008F6EC(&query, map->m_7C, map);
            FieldMoveMapData * map_in = map;
            FieldMoveQuery *query_at = &query;
            FieldMoveQuery * query_at_in = query_at;
            sub_DllField_0008F50C(query_at_in, src);
            s32 x_in = x;
            sub_DllField_0008A800(query_at, x_in, y);
            Unk_DllField_00098418_HitData hits[16];
            __aeabi_vec_ctor_nocookie_nodtor(hits, sub_DllField_000152F4, sizeof(hits[0]), 16);
            sub_DllField_00004260(ctx->m_18->m_c, query_at, hits);
            if (sub_DllField_00004268(hits[0].m_c) != sub_DllField_00004268(kind)) {
                s32 h2 = 0;
                return h2;
            }
            Vec3 pos;
            sub_DllField_0008EDD4(query_at, &pos);
            pos.x = 9.0f + pos.x * 18.0f;
            pos.y = hits[0].m_10;
            pos.z = 9.0f + pos.z * 18.0f;
            Unk_DllField_00098418_Key key = data_DllField_000F1000[9];
            key.m_0 = unit->m_f0;
            f32 out0[2];
            f32 out1[2];
            if (!sub_DllField_0007DB2C(map_in, &key, &pos, out0, out1)) {
                return 0;
            }
            sub_DllField_000048D0(ctx->m_0, &pos);
        }
    }
    return 1;
}
