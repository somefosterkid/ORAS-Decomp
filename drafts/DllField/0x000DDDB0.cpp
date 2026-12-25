//@flags: fpreg
//! DllField:0x000DDDB0 sub_DllField_000DDDB0
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_DDDB0.h"
extern "C" FieldMoveQuery *sub_DllField_0008F6EC(FieldMoveQuery *query, FieldMoveGrid *grid, FieldMoveMapData *map);
extern "C" void sub_DllField_00090314(FieldMoveQuery *query, FieldMoveGrid *grid, FieldMoveMapData *map);
extern "C" Unk_DDDB0_Actor *sub_DllField_00000BD0(FieldMoveActor *sys);
extern "C" u32 sub_DllField_00000C30(FieldMoveActor *sys);
extern "C" void sub_DllField_00000DC0(FieldMoveActor *sys, FieldMoveQuery *query);
extern "C" s32 sub_DllField_00001400(FieldMoveActor *sys);
extern "C" void sub_DllField_00000D08(FieldMoveActor *sys, FieldMoveQuery *query);
extern "C" void sub_DllField_0008A7D8(FieldMoveQuery *query, s32 *x, s32 *z);
extern "C" void sub_DllField_0008EBE0(Unk_DDDB0_Actor *actor, s32 a, s32 b);
extern "C" void sub_DllField_0008F0B4(FieldMoveQuery *query, Vec3 *pos);

static inline __softfp f32 Abs(f32 v)
{
    return 0.0f <= v ? v : -v;
}

static __forceinline void SetFrame(Unk_DDDB0_Actor *actor, const u32 & frame)
{
    if (actor->m_23c != 7) {
        actor->m_23e = frame;
        actor->m_23cw = actor->m_23cw & ~0xFF00 | 0x100;
    }
}

extern "C" s32 sub_DllField_000DDDB0(void *self, FieldMoveCodeWork *ctx)
{
        Vec3 other;
s32 dx, dz;
    bool valid = true;
    FieldMoveActor *sys = ctx->m_0;
    FieldMgr164 *obj = sys->m_8b4->m_10->Get164();
    Unk_DDDB0_Actor *actor = sub_DllField_00000BD0(sys);
    FieldMoveMapData *map = sys->m_8b4->m_18;
    u32 dir = sub_DllField_00000C30(ctx->m_0);
    if (dir >= 4) {
        valid = false;
    }
    if (obj != 0 && valid) {
        FieldMoveQuery here;
        FieldMoveQuery there;
        FieldMoveQuery *goal = &obj->m_6f8;
        sub_DllField_0008F6EC(&here, map->m_7C, map);
        sub_DllField_00000DC0(ctx->m_0, &here);
        s32 len = sub_DllField_00001400(sys);
        FieldMoveQuery *from = &obj->m_6c0;
u32 x0, x1, z0, z1;
        sub_DllField_00090314(&there, map->m_7C, map);
        sub_DllField_00000D08(ctx->m_0, &there);
        Vec3 pos;
        sub_DllField_0008F0B4(from, &pos);
        sub_DllField_0008F0B4(&there, &other);
s32 cx, cz;
        sub_DllField_0008A7D8(&here, &cx, &cz);
        sub_DllField_0008A7D8(goal, &dx, &dz);
        if (actor == 0) {
            return 1;
        }
        if (len > 0 && Abs(pos.y - other.y) < 36.0f) {
            switch (dir) {
            case 0:
                x0 = -2;
                x1 = 2;
                z0 = -(len + 2);
                z1 = -1;
                break;
            case 1:
                x0 = -2;
                x1 = 2;
                z0 = 1;
                z1 = len + 2;
                break;
            case 2:
                x0 = -(len + 2);
                x1 = -1;
                z0 = -2;
                z1 = 2;
                break;
            case 3:
                x0 = 1;
                x1 = len + 2;
                z0 = -2;
                z1 = 2;
                break;
            }
            x0 += cx;
            x1 += cx;
            z0 += cz;
            z1 += cz;
            for (u32 x = x0; x <= (u32)x1; x++) {
                for (u32 z = z0; z <= (u32)z1; z++) {
                    if (dx == x && dz == z) {
                        pos.y += 24.0f;
                        actor->SetPosition(pos);
                        sub_DllField_0008EBE0(actor, 0, 0);
                        return 1;
                    }
                }
            }
        }
    }
    if (actor != 0) {
        SetFrame(actor, 0);
    }
    return 1;
}
