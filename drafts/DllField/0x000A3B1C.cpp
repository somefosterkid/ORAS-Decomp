//@flags: fpreg
//! DllField:0x000A3B1C sub_DllField_000A3B1C
#include "types.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/Unk_DllField_00062C58.h"
#include "DllField/Unk_DllField_000A3B1C.h"

struct FieldMoveActor;
struct Unk_DllField_A3B1C_Obj;

extern "C" {
void sub_DllField_00000330(u32 a, u32 b, u32 c);
s32 sub_DllField_00000CB0(FieldMoveActor *actor, FieldMoveQuery *query, u32 *out);
s32 sub_DllField_00000E18(s32 dir);
s32 sub_DllField_00000E20(s32 dir);
void sub_DllField_000013F8(FieldMoveActor *actor);
s32 sub_DllField_000038B0(u32 id);
s32 sub_DllField_00075760(FieldMoveGrid *grid, u16 *pos);
s32 sub_DllField_00076E58(Unk_DllField_A3B1C_Ctx *ctx, Unk_DllField_A3B1C_Obj *obj, s32 flags, u32 id, s32 dir);
s32 sub_DllField_00076F44(Unk_DllField_00062C58_Owner *owner, FieldMoveQuery *query, s32 dir, s32 a3);
void sub_DllField_00077120(Unk_DllField_A3B1C_Obj *obj, FieldMoveQuery *query);
s32 sub_DllField_00080090(Unk_DllField_A3B1C_Obj *obj, f32 x, f32 y);
void sub_DllField_00089C18(Unk_DllField_A3B1C_Obj *obj, Unk_DllField_A3B1C_Pos *pos);
FieldMoveQuery *sub_DllField_0008F6EC(FieldMoveQuery *query, FieldMoveGrid *grid, FieldMoveMapData *map);
}

extern const u8 data_DllField_000F330C[][3];

static __forceinline void MarkDir(u32 &mask, s32 *results, u32 dir, u32 value)
{
    mask |= 1 << dir;
    if (dir < 8) {
        results[dir] = value;
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
}

extern "C" u32 sub_DllField_000A3B1C(Unk_DllField_00062C58_Owner *owner, Unk_DllField_A3B1C_Pos *pos,
                                     FieldMoveActor *actor, Unk_DllField_A3B1C_Ctx *ctx,
                                     Unk_DllField_A3B1C_Obj *obj, u32 mode, s32 *results)
{
    u32 mask = 0;
    FieldMoveQuery query;
    sub_DllField_0008F6EC(&query, ctx->m_10C->m_7C, ctx->m_10C);
    s32 row = sub_DllField_00075760(ctx->m_10C->m_7C, &pos->m_8);
    bool blocked[3] = { false, false, false };
    s32 * results_in = results;
    const u8 *dirs = data_DllField_000F330C[row];
    for (u32 i = 0; i < 3; i++) {
        f32 x = (f32)(sub_DllField_00000E18(dirs[i]) * 18);
        f32 y = (f32)(sub_DllField_00000E20(dirs[i]) * 18);
        if (mode >= 4 && i == 2 && blocked[0] && blocked[1]) {
            break;
        }
        sub_DllField_00089C18(obj, pos);
        if (!(sub_DllField_00080090(obj, x, y))) {
            s32 arg1_3 = 1;
            MarkDir(mask, results_in, dirs[i], arg1_3);
        } else {
            sub_DllField_00077120(obj, &query);
            s32 flags = sub_DllField_00076F44(owner, &query, dirs[i], 0);
            u32 id = 0xFFFFFFFF;
            sub_DllField_00000CB0(actor, &query, &id);
            if (flags & 2) {
                if (id != 0xFFFFFFFF) {
                    sub_DllField_000013F8(actor);
                    flags = sub_DllField_00076E58(ctx, obj, flags, id, dirs[i]);
                }
            } else if (i < 2 && sub_DllField_000038B0(id)) {
                blocked[i] = true;
            }
            if (flags) {
                if (i == 2 && blocked[0] && blocked[1]) {
                    mask |= 0xF000;
                }
                MarkDir(mask, results_in, dirs[i], flags);
            }
        }
    }
    return mask;
}
