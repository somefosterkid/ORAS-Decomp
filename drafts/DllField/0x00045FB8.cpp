//@flags: fpreg
//! DllField:0x00045FB8 sub_DllField_00045FB8
#include "types.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/Unk_DllField_00045FB8.h"

extern "C" FieldMoveQuery *sub_DllField_0008F6EC(FieldMoveQuery *query, FieldMoveGrid *grid, FieldMoveMapData *map);
extern "C" void sub_DllField_00090314(FieldMoveQuery *query, FieldMoveGrid *grid, FieldMoveMapData *map);
extern "C" Unk_DllField_00045FB8_Pos *sub_DllField_00000BE0(Unk_DllField_00045FB8_Owner *owner);
extern "C" void sub_DllField_00000DC0(FieldMoveActor *actor, FieldMoveQuery *query);
extern "C" void sub_DllField_000013F8(Unk_DllField_00045FB8_Owner *owner);
extern "C" void sub_DllField_00001A90(FieldMoveQuery *a, FieldMoveQuery *b);
extern "C" void sub_DllField_0008345C(FieldMoveQuery *query, f32 *x, f32 *z);
extern "C" s32 sub_DllField_00001D50(void *obj, u32 a1);
extern "C" void sub_DllField_00001D68(void *obj, u32 v);
extern "C" void sub_DllField_00001F00(void *obj, u32 v);

extern "C" u32 sub_DllField_00045FB8(Unk_DllField_00045FB8_State *self)
{
    Unk_DllField_00045FB8_Work *work = &self->m_10;
    FieldMoveMapData *map = self->m_0->m_8b4->m_18;
    FieldMoveQuery to;
    FieldMoveQuery from;
    f32 x;
    f32 z;
    f32 baseX;
    f32 baseZ;

    sub_DllField_0008F6EC(&from, map->m_7C, map);
    sub_DllField_00090314(&to, map->m_7C, map);
    work->m_8 = *sub_DllField_00000BE0(self->m_0);
    if (work->m_8.m_head.m_kind == 0) {
        baseX = work->m_8.m_head.m_4;
    } else {
        baseX = work->m_8.m_head.m_10;
    }
    baseZ = work->m_8.m_head.m_c;
    sub_DllField_00000DC0(reinterpret_cast<FieldMoveActor *>(self->m_0), &from);
    sub_DllField_000013F8(self->m_0);
    sub_DllField_00001A90(&from, &to);
    sub_DllField_0008345C(&to, &x, &z);
    work->m_34 = x - baseX;
    work->m_38 = z - baseZ;
    sub_DllField_00001D50(self->m_0, self->m_a);
    work->m_0 = 4;
    work->m_2 = 0;
    work->m_4 = self->m_a;
    sub_DllField_00001D68(self->m_0, 0x20);
    sub_DllField_00001F00(self->m_0, 0x13);
    if (self->m_c + 1 >= 0) {
        self->m_c++;
    }
    return 1;
}
