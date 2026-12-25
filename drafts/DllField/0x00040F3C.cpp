//@flags: fpreg
//! DllField:0x00040F3C sub_DllField_00040F3C
#include "types.h"
#include "DllField/Unk_DllField_00040F3C.h"

extern "C" Unk_40F3C_Sys *sub_DllField_00001048(void);
extern "C" void sub_DllField_0008A7D8(FieldMoveQuery *query, s32 *x, s32 *y);
extern "C" s32 sub_DllField_000013E8(Unk_40F3C_Actor *actor);
extern "C" void sub_DllField_00001FA8(Unk_40F3C_Pair *dir, Unk_40F3C_Pair *from, Unk_40F3C_PairF *to, Unk_40F3C_Pair *out);
extern "C" void sub_DllField_00001FB0(Unk_40F3C_World *world);
extern "C" __softfp void sub_DllField_00001FB8(Unk_40F3C_World *world, FieldMoveMapData *map, Unk_40F3C_Pair *dir, Unk_40F3C_Pair *pos, s32 a, s32 b, f32 f);
extern "C" __softfp void sub_DllField_00001FC0(Unk_40F3C_World *world, FieldMoveQuery *query, Unk_40F3C_Pair *dir, Unk_40F3C_Pair *pos, s32 a, f32 g, f32 f);
extern "C" __softfp void sub_DllField_00001FC8(Unk_40F3C_List *list, Unk_40F3C_Pair dir, Unk_40F3C_Pair pos, Unk_40F3C_Pair from, Unk_40F3C_PairF to, f32 f);
extern "C" u32 sub_DllField_00001FD0(Unk_40F3C_List *list, s32 a, s32 b);
extern "C" s32 sub_DllField_00001FD8(Unk_40F3C_List *list);

extern "C" __softfp u32 sub_DllField_00040F3C(Unk_40F3C_Self *self, s32 a, s32 b, s32 c, f32 d, s32 flag)
{
    s32 c_in;
    Unk_40F3C_Actor *actor = self->m_0;
    Unk_40F3C_World *world = actor->m_8b4;
    Unk_40F3C_Sys *sys = sub_DllField_00001048();
    FieldMoveMapData *map = actor->m_8b4->m_18;
    FieldMoveQuery query;
    sub_DllField_0008F6EC(&query, map->m_7C, map);
    sub_DllField_00000DC0(reinterpret_cast<FieldMoveActor *>(actor), &query);
    s32 x;
    s32 y;
    c_in = c;
    sub_DllField_0008A7D8(&query, &x, &y);
    Unk_40F3C_Pair dir;
    Unk_40F3C_Pair from;
    from.m_0 = a;
    from.m_4 = b;
    Unk_40F3C_PairF to;
    to.m_0 = c_in;
    dir.m_0 = dir.m_4 = flag ? 3 : 7;
    to.m_4 = d;
    Unk_40F3C_Pair pos;
    pos.m_0 = -1;
    Unk_40F3C_Sys * sys_in = sys;
    s32 r = sub_DllField_000013E8(self->m_0);
    if (flag) {
        pos.m_0 = x - 1;
        pos.m_4 = y - 1;
    } else {
        sub_DllField_00001FA8(&dir, &from, &to, &pos);
    }
    sub_DllField_00001FB0(world);
    f32 f = world->m_3b24;
    u8 *buf = world->m_3b28;
    Unk_40F3C_List *list = world->m_3b20;
    FieldMoveMapData * map_in_2 = map;
    if (flag) {
        FieldMoveMapData * map_in = map_in_2;
        sub_DllField_00001FB8(world, map_in, &dir, &pos, r, 0, f);
    } else {
        f32 g = sys_in->m_18->m_14;
        sub_DllField_00001FC0(world, &query, &dir, &pos, r, sys_in->m_18->m_14, f);
    }
    sub_DllField_00001FC8(list, dir, pos, from, to, f);
    if (flag) {
        return sub_DllField_00001FD0(list, 1, 1);
    }
    if (!sub_DllField_00001FD8(list)) {
        return 9;
    }
    Unk_40F3C_Node *node = list->m_34;
    s32 n = 0;
    do {
        buf[n] = node->m_10;
        node = node->m_14;
        n++;
    } while (node->m_14 != 0);
    return buf[n - 1];
}
