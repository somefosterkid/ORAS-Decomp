//@flags: fpreg
//! DllField:0x0002E94C sub_DllField_0002E94C
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_0002E94C.h"
#include "proto/sub_DllField_000019E0.h"

extern "C" s32 sub_DllField_00000328(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00000DC0(u32 actor, FieldMoveQuery *query);
extern "C" s32 sub_DllField_000013E8(u32 a0);
extern "C" s32 sub_DllField_000019E8(u32 a0);
extern "C" s32 sub_DllField_00001AA0(u32 a0, s32 a1);
extern "C" s32 sub_DllField_00001B68(u32 a0, Vec3 *pos);
extern "C" s32 sub_DllField_00001B70(u32 a0);
extern "C" void sub_DllField_00001B78(u8 *list, s32 id, Vec3 *pos);
extern "C" s32 sub_DllField_0008786C(Unk_DllField_Task_0002E94C *task, u32 a1, s32 a2);
extern "C" void sub_DllField_0008EDD4(FieldMoveQuery *query, Vec3 *pos);
extern "C" FieldMoveQuery *sub_DllField_0008F6EC(FieldMoveQuery *query, FieldMoveGrid *grid, FieldMoveMapData *map);
extern "C" s32 sub_DllField_00090648(Unk_DllField_Task_0002E94C *task, s32 a1, u32 a2);
extern "C" s32 sub_DllField_0009B324(s32 a0, s32 a1);

static __forceinline void SetCell(Unk_DllField_Cell_00033430 &cell, u16 code, u8 dir)
{
    cell.m_0 = code;
    cell.m_2 = dir;
    cell.m_3 = 1;
}

static __forceinline void SetCells(Unk_DllField_Cell_00033430 *c, u8 dir)
{
    SetCell(c[0], 0x32, 9);
    SetCell(c[1], 0xc, dir);
    SetCell(c[2], 0x33, 9);
}

extern "C" s32 sub_DllField_0002E94C(Unk_DllField_Self_0002E94C *self, Unk_DllField_Arg_0002E94C *arg)
{
    u32 owner = self->m_20->m_c;
    {
        FieldMoveMapData *map = arg->m_48->m_10c;
        switch (self->m_18) {
        case 0:
            self->m_30.m_0 = 0x1c;
            self->m_30.m_3 = 1;
            self->m_30.m_2 = self->m_1c;
            sub_DllField_000019E0(owner, &self->m_30, 1);
            self->m_18++;
            break;
        case 1:
            {
                Unk_DllField_Task_0002E94C *task = arg->m_1c->m_20->m_36c0;
                sub_DllField_00090648(task, 5, owner);
                sub_DllField_00090648(task, 6, owner);
                self->m_18++;
                break;
            }
        case 2:
            if (sub_DllField_0008786C(arg->m_1c->m_20->m_36c0, 5, 0) == 0) {
                SetCells(self->m_34, self->m_1c);
                sub_DllField_000019E0(self->m_24, self->m_34, 3);
                sub_DllField_00000328(0xA009E, 0, -1, 0);
                self->m_18++;
            }
            break;
        case 3:
            if (sub_DllField_000019E8(self->m_24) != 0) {
                switch (self->m_28) {
                case 0:
                    return 1;
                }
                Vec3 pos;
                pos.Set(0.0f, 0.0f, 0.0f);
                self->m_2c++;
                pos.y += self->m_2c * -12.0f;
                if (-36.0f >= self->m_2c * -12.0f) {
                    sub_DllField_00000328(0xA009F, 0, -1, 0);
                    pos.y = -36.0f;
                    self->m_18++;
                }
                sub_DllField_00001B68(self->m_24, &pos);
            }
            break;
        case 4:
            {
                Vec3 pos;
                pos.Set(0.0f, 0.0f, 0.0f);
                pos.y += -36.0f;
                sub_DllField_00001B68(self->m_24, &pos);
                sub_DllField_00001AA0(self->m_24, 0x100);
                sub_DllField_00001AA0(self->m_24, 0x400);
                u8 *list = &arg->m_1c->m_0->m_15400;
                Vec3 target;
                target.Set(0.0f, 0.0f, 0.0f);
                FieldMoveQuery query;
                sub_DllField_0008F6EC(&query, map->m_7C, map);
                sub_DllField_00000DC0(self->m_24, &query);
                sub_DllField_0008EDD4(&query, &target);
                s32 kind = sub_DllField_000013E8(self->m_24);
                s32 id = sub_DllField_0009B324(sub_DllField_00001B70(self->m_24), kind);
                if (id >= 0) {
                    sub_DllField_00001B78(list, id, &target);
                } else {
                    sub_DllField_00000330(0, 0, 0);
                }
                self->m_18++;
                break;
            }
        case 5:
            return 1;
        }
    }
    return 0;
}
