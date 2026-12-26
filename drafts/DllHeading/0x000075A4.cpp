//@flags: fpreg
//! DllHeading:0x000075A4 sub_DllHeading_000075A4
#include "types.h"
#include "DllHeading/Unk_DllHeading_vtable_000152B0.h"
#include "nw/lyt/Pane.h"

extern "C" nw::lyt::Pane* sub_DllHeading_00000230(Unk_0014D580* handle, u32 pane);
extern "C" void sub_DllHeading_00000280(app::util::LytUtil* lyt, Unk_0014D580* handle, s32 pane);
extern "C" void sub_DllHeading_00000470(Unk_DllHeading_vtable_00015280_Poly* p);
extern "C" void sub_DllHeading_000005C0(Unk_0014D580* handle);
extern "C" s32 sub_DllHeading_000005C8(s32 sound, s32 a1);
extern "C" void sub_DllHeading_00000650(s32 a0, s32 a1);
extern "C" void sub_DllHeading_00000658(s32 a0, s32 a1, f32 a2);
extern "C" void sub_DllHeading_00000670(s32 frames);
extern "C" void sub_DllHeading_00000678(s32 sound, s32 a1, s32 a2);
extern "C" void sub_DllHeading_000042E4(Unk_DllHeading_vtable_000152B0* self);
extern "C" void sub_DllHeading_000043D0(Unk_DllHeading_vtable_000152B0* self);
extern "C" void sub_DllHeading_000045A8(Unk_DllHeading_vtable_000152A0* reward);
extern "C" void sub_DllHeading_00004AE8(Unk_DllHeading_vtable_000152EC* prior);
extern "C" void sub_DllHeading_00004B74(Unk_DllHeading_vtable_00015280* down, s32 a1);
extern "C" void sub_DllHeading_000050DC(Unk_DllHeading_vtable_00015270* model);
extern "C" void sub_DllHeading_000051AC(Unk_DllHeading_vtable_00015270* model, s32 lane);
extern "C" void sub_DllHeading_000052B0(Unk_DllHeading_vtable_000152A0* reward);
extern "C" void sub_DllHeading_00005370(Unk_DllHeading_vtable_00015280* down);
extern "C" void sub_DllHeading_0000540C(Unk_DllHeading_vtable_00015260* demo);
extern "C" void sub_DllHeading_00005624(Unk_DllHeading_vtable_00015250* ball);
extern "C" void sub_DllHeading_0000985C(Unk_DllHeading_vtable_000152FC* front);

static __forceinline void Update(Unk_DllHeading_vtable_000152A0* reward)
{
    if (reward->m_c == 0) {
        sub_DllHeading_000045A8(reward);
    }
    sub_DllHeading_000005C0(reward->m_18);
}

static __forceinline bool AtEnd(Unk_DllHeading_vtable_00015270* model)
{
    bool end = false;
    if (model->m_c[1].m_24 == 10) {
        end = true;
    }
    return end;
}

static __forceinline void Reset(Unk_DllHeading_vtable_00015270_Entry& entry)
{
    entry.m_20 = -1;
    entry.m_24 = 10;
    entry.m_28 = -1;
    entry.m_2c = -1;
}

static __forceinline void Reset(Unk_DllHeading_vtable_00015270* model)
{
    Reset(model->m_c[0]);
    Reset(model->m_c[1]);
    Reset(model->m_c[2]);
}

static __forceinline void Reset(Unk_DllHeading_vtable_000152DC* rear)
{
    rear->m_1c = 0;
    rear->m_20 = 0;
    sub_DllHeading_00000280(rear->Lyt(), rear->m_10, 0x1E);
    sub_DllHeading_00000280(rear->Lyt(), rear->m_10, 0x25);
}

static __forceinline void Reset(Unk_DllHeading_vtable_00015280* down)
{
    down->m_1c = sub_DllHeading_00000230(down->m_10, 4)->m_translate;
    down->m_38 = 3;
    down->m_34 = -1;
    sub_DllHeading_00000470(down->m_2c);
    sub_DllHeading_00005370(down);
    down->m_3c = 0;
    down->m_3d = 0;
}

extern "C" s32 sub_DllHeading_000075A4(Unk_DllHeading_vtable_000152B0* self)
{
    sub_DllHeading_000005C0(self->m_partC8->m_c);
    sub_DllHeading_000050DC(self->m_partB8);
    Update(self->m_partBC);
    sub_DllHeading_00004AE8(self->m_partC4);
    Unk_DllHeading_vtable_00015280* down = self->m_partB4;
    s32 motion;
    if (down->m_3c != 9) {
        motion = 4;
        sub_DllHeading_00004B74(down, motion);
    } else if (down->m_38 == 0) {
        sub_DllHeading_000051AC(self->m_partB8, 0);
        sub_DllHeading_000051AC(self->m_partB8, 1);
        sub_DllHeading_000051AC(self->m_partB8, 2);
        bool end = AtEnd(self->m_partB8);
        if (!end) {
            return 6;
        }
        sub_DllHeading_000043D0(self);
        sub_DllHeading_000042E4(self);
        Reset(self->m_partB8);
        sub_DllHeading_00005624(self->m_partA4);
        Reset(self->m_partAC);
        sub_DllHeading_0000985C(self->m_partB0);
        Reset(self->m_partB4);
        sub_DllHeading_000052B0(self->m_partBC);
        sub_DllHeading_0000540C(self->m_partC0);
        sub_DllHeading_00000650(-0x201, 0);
        sub_DllHeading_00000658(0x400, 0xA, 0.0f);
        self->m_info.m_57 = end;
        return 1;
    } else if (down->m_38 == 1) {
        sub_DllHeading_000043D0(self);
        sub_DllHeading_00000650(-0x201, 0);
        sub_DllHeading_00000658(0x400, 0xA, 0.0f);
        sub_DllHeading_00000670(0x3C);
        if (sub_DllHeading_000005C8(0x100039, -1)) {
            sub_DllHeading_00000678(0x100039, 0, -1);
        }
        return 7;
    } else {
        motion = 5;
        sub_DllHeading_00004B74(down, motion);
    }
    return 6;
}
