//@flags: fpreg
//! DllField:0x0004D648 sub_DllField_0004D648
#include "types.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/Unk_DllField_0004D648.h"

struct FieldMoveActor;
struct FieldMoveGrid;

extern "C" s32 sub_DllField_0007F49C(void *vm, s16 id, s32 b, s32 c, s32 d);
extern "C" f32 sub_DllField_0007F694(void *vm, s16 id, s32 b, s32 c, s32 d);
extern "C" s32 sub_DllField_0007F510(void *vm, s16 id, f32 x, f32 y, f32 z);
extern "C" void sub_DllField_0007F470(FieldMoveQuery *query, Unk_DllField_0004D648_Vec *pos);
extern "C" void sub_DllField_0007F348(FieldMoveQuery *req);
extern "C" Unk_DllField_0004D648_Work *sub_DllField_00001048(void);
extern "C" FieldMoveActor *sub_DllField_000022B8(Unk_DllField_0004D648_Item *item, u16 id);
extern "C" FieldMoveQuery *sub_DllField_0008F6EC(FieldMoveQuery *query, FieldMoveGrid *grid, void *map);
extern "C" s32 sub_DllField_0008F630(FieldMoveQuery *a, FieldMoveQuery *b);
extern "C" void sub_DllField_00000DC0(FieldMoveActor *actor, FieldMoveQuery *query);
extern "C" FieldMoveQuery * sub_DllField_000013F8(FieldMoveActor *actor);
extern "C" void sub_DllField_00001A90(FieldMoveQuery *a, FieldMoveQuery *b);
extern "C" s32 sub_DllField_000024B8(FieldMoveActor *actor, FieldMoveQuery *to, u32 c);
extern "C" u32 sub_DllField_00000C30(FieldMoveActor *actor);
extern "C" void sub_DllField_00000D60(FieldMoveActor *actor, FieldMoveQuery *from, FieldMoveQuery *goal);
extern "C" bool sub_DllField_00000D68(void *v);
extern "C" s32 sub_DllField_00000E18(s32 dir);
extern "C" s32 sub_DllField_00000E20(s32 dir);
extern "C" Unk_DllField_0004D648_Obj *sub_DllField_0008C078(Unk_DllField_0004D648_World *world);
extern "C" s32 sub_DllField_000016D0(Unk_DllField_0004D648_Obj *obj, FieldMoveQuery *goal, s32 a, s32 b, f32 fy, f32 h, f32 k);
extern "C" s32 sub_DllField_000013E8(void);
extern "C" void sub_DllField_0008A800(FieldMoveQuery *q, s32 dx, s32 dz);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);

static __forceinline void Piece1(void *vm, s16 id, s32 x, s32 y, s32 z) { sub_DllField_0007F510(vm, id, (f32)(x * 18), (f32)y, (f32)(z * 18)); }
extern "C" s32 sub_DllField_0004D648(void *vm, const u32 *args) {
    Unk_DllField_0004D648_Map *cur;
    s32 x0;
    s32 z0;
    s16 id_in;
    f32 y0;
    s16 id;
    Unk_DllField_0004D648_Map *map;
    FieldMoveActor *actor;
    s32 y;
    u32 i;
    s32 dx;
    s32 dz;
    s32 x;
    s32 z;
    bool any;
    f32 h;
    f32 fy;
    Unk_DllField_0004D648_World *world;
    Unk_DllField_0004D648_Obj *obj;
    Unk_DllField_0004D648_Sys *sys;
    s32 y_n;
    f32 h_in;
    id = (s16)args[1];
    s32 kept1 = 0;
    x0 = sub_DllField_0007F49C(vm, id, kept1, 9, kept1);
    z0 = sub_DllField_0007F49C(vm, id, 2, 9, kept1);
    id_in = id;
    y0 = sub_DllField_0007F694(vm, id_in, 1, 9, kept1);
    sys = sub_DllField_00001048()->m_0c;
    Unk_DllField_0004D648_Item * arg1_0 = sys->m_1c->m_20;
    map = sys->m_48->m_10c;
    actor = sub_DllField_000022B8(arg1_0, (u16)id);
    if (actor != 0) {
        FieldMoveQuery from;
        FieldMoveQuery to;
        sub_DllField_0008F6EC(&from, map->m_7c, map);
        sub_DllField_00090314(&to, map->m_7c, (FieldMoveMapData *)(map));
        sub_DllField_00000DC0(actor, &from);
        FieldMoveQuery * r_ = sub_DllField_000013F8(actor);
        sub_DllField_00001A90(r_, &to);
        if (sub_DllField_000024B8(actor, &to, sub_DllField_00000C30(actor))) {
            y_n = (s32)y0;
            for (i = 0; i < 8; i++) {
                dx = sub_DllField_00000E18((s32)(u8)i);
                dz = sub_DllField_00000E20((s32)(u8)i);
                x = x0 + dx;
                z = z0 + dz;
                y = y_n;
                any = id != 0;
                fy = (f32)y;
                h = 9.0f;
                if (any) {
                    h = 3.402823466e+38f;
                }
                world = sub_DllField_00001048()->m_0c->m_48;
                obj = sub_DllField_0008C078(world);
                cur = world->m_10c;
                Unk_DllField_0004D648_Vec pos;
                h_in = h;
                pos.Set((f32)x, (f32)(y / 18), (f32)z);
                FieldMoveQuery start;
                FieldMoveQuery goal;
                sub_DllField_0008F6EC(&start, cur->m_7c, cur);
                sub_DllField_00090314(&goal, cur->m_7c, (FieldMoveMapData *)(cur));
                sub_DllField_0007F470(&start, &pos);
                sub_DllField_0008F630(&start, &goal);
                sub_DllField_0007F348(&goal);
                if (sub_DllField_000016D0(obj, &goal, kept1, kept1, fy, h_in, 259.2f) == 0 || sub_DllField_000013E8() == -1) {
                    sub_DllField_00000DC0(actor, &from);
                    sub_DllField_0008A800(&from, dx, dz);
                    sub_DllField_00000D60(actor, &from, &goal);
                    if (!sub_DllField_00000D68(goal.m_0)) {
                        Piece1(vm, id, x, y, z);
                        return 0;
                    }
                }
            }
            sub_DllField_00000330(kept1, kept1, kept1);
        }
        return 0;
    }
    sub_DllField_00000330(kept1, kept1, kept1);
    return 0;
}
