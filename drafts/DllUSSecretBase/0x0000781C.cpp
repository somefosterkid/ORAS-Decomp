//@flags: fpreg
//! DllUSSecretBase:0x0000781C sub_DllUSSecretBase_0000781C
#include "types.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_0000781C_Arg0.h"

extern "C" s32 sub_DllUSSecretBase_00007C38(Unk_sub_DllUSSecretBase_0000781C_Arg0 *self, Unk_sub_DllUSSecretBase_0000781C_Arg1 *arg);
extern "C" int sub_DllUSSecretBase_000001C0(s32 a0, s32 a1, s32 a2);
extern "C" void sub_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllUSSecretBase_00000188(u16 id, u16 *out);
extern "C" s32 sub_DllUSSecretBase_00007718(Unk_sub_DllUSSecretBase_0000781C_Grid *grid, u32 x, u32 y, u32 dir, f32 *out);
extern "C" void sub_DllUSSecretBase_00008BD8(Unk_sub_DllUSSecretBase_0000781C_Obj *obj, f32 height);
extern "C" void sub_DllUSSecretBase_00000498(Unk_sub_DllUSSecretBase_0000781C_Target *target, u32 index, const f32 *pos);
extern "C" void sub_DllUSSecretBase_00007F34(Unk_sub_DllUSSecretBase_0000781C_Arg0 *self);

static __forceinline Unk_sub_DllUSSecretBase_0000781C_Slot *FindFreeSlot(Unk_sub_DllUSSecretBase_0000781C_Arg0 *self)
{
    Unk_sub_DllUSSecretBase_0000781C_Slot *slot = self->m_4;
    for (u32 i = 0; i < self->m_8; i++, slot++) {
        if (slot->m_4 == 0) {
            return slot;
        }
    }
    return 0;
}

static __forceinline f32 GetHeight(Unk_sub_DllUSSecretBase_0000781C_Arg0 *self, Unk_sub_DllUSSecretBase_0000781C_Obj *obj)
{
    u16 size[12];
    f32 height;
    sub_DllUSSecretBase_00000188(obj->m_4, size);
    u16 y = obj->m_36 + (size[4] - 1) / 2;
    sub_DllUSSecretBase_00000188(obj->m_4, size);
    u16 x = obj->m_34 + (size[0] - 1) / 2;
    if (sub_DllUSSecretBase_00007718(self->m_1c, x, y, obj->m_38, &height)) {
        if (obj->m_4 == 0x35) {
            height += -36.0f;
        }
        return height;
    }
    sub_DllUSSecretBase_000001B0(0, 0, 0);
    return 0.0f;
}

extern "C" void sub_DllUSSecretBase_0000781C(Unk_sub_DllUSSecretBase_0000781C_Arg0 *self, Unk_sub_DllUSSecretBase_0000781C_Arg1 *arg)
{
    s32 state = sub_DllUSSecretBase_00007C38(self, arg);
    if (state == 3) {
        sub_DllUSSecretBase_000001C0(0, 0, 0);
    }
    arg->m_4->m_38 = state;
    Unk_sub_DllUSSecretBase_0000781C_Slot *slot = FindFreeSlot(self);
    if (slot == 0) {
        sub_DllUSSecretBase_000001C0(0, 0, 0);
    }
    slot->m_4 = arg;
    self->m_c++;
    Unk_sub_DllUSSecretBase_0000781C_Obj *target = slot->m_4->m_4;
    sub_DllUSSecretBase_00008BD8(target, GetHeight(self, arg->m_4));
    f32 pos[4];
    sub_DllUSSecretBase_00000498(self->m_20, slot->m_2, target->vf3(pos));
    sub_DllUSSecretBase_00007F34(self);
}
