//@flags: fpreg
//! DllField:0x00032F8C sub_DllField_00032F8C
#include "types.h"
#include "DllField/Unk_DllField_this_00032F8C.h"

extern "C" Unk_DllField_Hit_00032F8C *sub_DllField_0008723C(Unk_DllField_Grid_00032F8C *grid, s32 x, s32 z);
extern "C" s32 sub_DllField_00001C28(Unk_DllField_CamCtl_00033430 *ctl);
extern "C" void sub_DllField_00001568(Unk_DllField_CamCtl_00033430 *ctl, u32 a1);
extern "C" void sub_DllField_00087218(FieldMgrAA0 *obj, s32 a1);
extern "C" int sub_DllField_00087210(FieldMgr164 *obj);
extern "C" void sub_DllField_000019E0(FieldMoveActor *a0, Unk_DllField_Cell_00033430 *cells, u32 count);
extern "C" void sub_DllField_00001D10(FieldMoveActor *a0);
extern "C" s32 sub_DllField_000019E8(FieldMoveActor *a0);
extern "C" void sub_DllField_00016090(Unk_DllField_Hit_00032F8C *hit);
extern "C" s32 sub_DllField_00091E3C(Unk_DllField_Hit_00032F8C *hit);

static inline s32 Cell(f32 v) { s32 i = (s32)v; return i / 18; }
extern "C" s32 sub_DllField_00032F8C(Unk_DllField_this_00032F8C *self)
{
    FieldMgr164 *obj = self->m_1c->Get164();
    FieldMgr48 *sys = self->m_1c;
    Unk_DllField_Grid_00032F8C *grid = (Unk_DllField_Grid_00032F8C *)sys->m_170;
    FieldMoveActor *handle = obj->m_c;
    Unk_DllField_Hit_00032F8C *hit = 0;
    if (self->m_41) {
        s32 x = Cell(self->m_44);
        s32 z = Cell(self->m_4c);
        hit = sub_DllField_0008723C(grid, x, z);
    }
    switch (self->m_50) {
    case 0:
        if (self->m_23 == 1) {
            self->vf8();
        }
        self->m_50++;
        return 1;
    case 1:
        if (self->m_23) {
            Unk_DllField_CamCtl_00033430 *ctl = (Unk_DllField_CamCtl_00033430 *)self->m_1c->Get100()->m_aa0->m_1a4;
            if (!sub_DllField_00001C28(ctl)) {
                return 0;
            }
            sub_DllField_00001568(ctl, 0);
            self->m_50++;
            return 1;
        }
        self->m_50 = 2;
        return 1;
    case 2:
        sub_DllField_00087218(self->m_1c->Get100()->m_aa0, 0);
        self->m_54.m_0 = 0x13;
        self->m_54.m_2 = sub_DllField_00087210(obj);
        self->m_54.m_3 = 1;
        self->m_58.m_0 = 1;
        self->m_58.m_2 = sub_DllField_00087210(obj);
        self->m_58.m_3 = 1;
        sub_DllField_000019E0(handle, &self->m_54, 2);
        self->m_50++;
        return 1;
    case 3:
        sub_DllField_00001D10(handle);
        if (!sub_DllField_000019E8(obj->m_c)) {
            return 0;
        }
        self->m_50++;
        return 1;
    case 4:
        if (hit) {
            sub_DllField_00016090(hit);
            self->m_50++;
            return 1;
        }
        sub_DllField_00087218(self->m_1c->Get100()->m_aa0, 1);
        return 2;
    case 5:
        if (hit && sub_DllField_00091E3C(hit)) {
            sub_DllField_00087218(self->m_1c->Get100()->m_aa0, 1);
            self->m_5c = 0;
            self->m_50++;
            return 1;
        }
        return 0;
    case 6:
        return 2;
    default:
        return 0;
    }
}
