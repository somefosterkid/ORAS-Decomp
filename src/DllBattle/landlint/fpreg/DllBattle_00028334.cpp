//@flags: fpreg
//! DllBattle:0x00028334 sub_DllBattle_00028334
#include "types.h"
#include "Vec3.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/BtlPlaceArg.h"
#include "DllBattle/StateTrace.h"
#include "DllBattle/Unk_DllBattle_vtable_000E51A0.h"
#include "DllBattle/sub_DllBattle_00000518.h"
#include "DllBattle/sub_DllBattle_00000540.h"

extern "C" s32 sub_DllBattle_00000890(Unk_0014D580 *ctrl, s32 a1);
extern "C" s32 sub_DllBattle_000282D4(Unk_DllBattle_vtable_000E51A0 *self);
extern "C" void sub_DllBattle_00064990(Unk_DllBattle_struct_000648E8 *self, void *a1, BtlPlaceArg *arg, Unk_DllBattle_vtable_000E57E0 *view, u32 a4);
extern "C" const BtlPlaceArg data_DllBattle_000E32F4;

// places the gauge part for the battle type and looks up its panes
extern "C" void sub_DllBattle_00028334(Unk_DllBattle_vtable_000E51A0 *self)
{
    u32 kind = 0x11;
    void *a1 = self->m_8->m_c;
    switch (self->m_4->vf25()) {
    case 0: kind = 0x11; break;
    case 1: kind = 0x12; break;
    case 2:
    case 3: kind = 0x13; break;
    case 4: kind = 0x14; break;
    }
    BtlPlaceArg arg = data_DllBattle_000E32F4;
    arg.m04 = kind;
    arg.place.pos.Set(0.0f, 0.0f, 0.0f);
    arg.place.scaleX = 1.0f;
    arg.place.scaleY = 1.0f;
    f32 z = 0.0f;
    f32 y = 0.0f;
    f32 x = 0.0f;
    arg.place.rot.Set(x, y, z);
    sub_DllBattle_00064990(&self->m_c, a1, &arg, self->m_4, 1);
    sub_DllBattle_00000890(self->m_c.m_8, 0x40);
    Unk_0014D580 *ctrl = self->m_c.m_8;
    switch (self->m_4->vf25()) {
    default: break;
    case 0:
        self->m_bc = sub_DllBattle_00000540(ctrl, 0x86);
        self->m_c0 = sub_DllBattle_00000540(ctrl, 0x87);
        self->m_c4 = sub_DllBattle_00000540(ctrl, 0x72);
        self->m_c8 = sub_DllBattle_00000540(ctrl, 0x73);
        self->m_cc = sub_DllBattle_00000518(ctrl, 0x66);
        self->m_d0 = sub_DllBattle_00000518(ctrl, 0x68);
        self->m_d4 = sub_DllBattle_00000518(ctrl, 0x6A);
        self->m_d8 = sub_DllBattle_00000518(ctrl, 0x6C);
        self->m_dc = sub_DllBattle_00000518(ctrl, 0x6E);
        self->m_e0 = sub_DllBattle_00000518(ctrl, 0x70);
        self->m_e4 = sub_DllBattle_00000518(ctrl, 0x76);
        self->m_e8 = sub_DllBattle_00000518(ctrl, 0x78);
        self->m_ec = sub_DllBattle_00000518(ctrl, 0x7A);
        self->m_f0 = sub_DllBattle_00000518(ctrl, 0x7C);
        self->m_f4 = sub_DllBattle_00000518(ctrl, 0x7E);
        self->m_f8 = sub_DllBattle_00000518(ctrl, 0x80);
        break;
    case 1:
        self->m_bc = sub_DllBattle_00000540(ctrl, 0xE9);
        self->m_c0 = sub_DllBattle_00000540(ctrl, 0xEA);
        self->m_c4 = sub_DllBattle_00000540(ctrl, 0xB7);
        self->m_c8 = sub_DllBattle_00000540(ctrl, 0xB8);
        self->m_cc = sub_DllBattle_00000518(ctrl, 0xAB);
        self->m_d0 = sub_DllBattle_00000518(ctrl, 0xAD);
        self->m_d4 = sub_DllBattle_00000518(ctrl, 0xAF);
        self->m_d8 = sub_DllBattle_00000518(ctrl, 0xB1);
        self->m_dc = sub_DllBattle_00000518(ctrl, 0xB3);
        self->m_e0 = sub_DllBattle_00000518(ctrl, 0xB5);
        self->m_e4 = sub_DllBattle_00000518(ctrl, 0xBB);
        self->m_e8 = sub_DllBattle_00000518(ctrl, 0xBD);
        self->m_ec = sub_DllBattle_00000518(ctrl, 0xBF);
        self->m_f0 = sub_DllBattle_00000518(ctrl, 0xC1);
        self->m_f4 = sub_DllBattle_00000518(ctrl, 0xC3);
        self->m_f8 = sub_DllBattle_00000518(ctrl, 0xC5);
        break;
    case 2:
    case 3:
        self->m_bc = sub_DllBattle_00000540(ctrl, 0x168);
        self->m_c0 = sub_DllBattle_00000540(ctrl, 0x169);
        self->m_c4 = sub_DllBattle_00000540(ctrl, 0x118);
        self->m_c8 = sub_DllBattle_00000540(ctrl, 0x119);
        self->m_cc = sub_DllBattle_00000518(ctrl, 0x10C);
        self->m_d0 = sub_DllBattle_00000518(ctrl, 0x10E);
        self->m_d4 = sub_DllBattle_00000518(ctrl, 0x110);
        self->m_d8 = sub_DllBattle_00000518(ctrl, 0x112);
        self->m_dc = sub_DllBattle_00000518(ctrl, 0x114);
        self->m_e0 = sub_DllBattle_00000518(ctrl, 0x116);
        self->m_e4 = sub_DllBattle_00000518(ctrl, 0x11C);
        self->m_e8 = sub_DllBattle_00000518(ctrl, 0x11E);
        self->m_ec = sub_DllBattle_00000518(ctrl, 0x120);
        self->m_f0 = sub_DllBattle_00000518(ctrl, 0x122);
        self->m_f4 = sub_DllBattle_00000518(ctrl, 0x124);
        self->m_f8 = sub_DllBattle_00000518(ctrl, 0x126);
        break;
    case 4:
        self->m_bc = sub_DllBattle_00000540(ctrl, 0x1DF);
        self->m_c0 = sub_DllBattle_00000540(ctrl, 0x1E0);
        self->m_c4 = sub_DllBattle_00000540(ctrl, 0x186);
        self->m_c8 = sub_DllBattle_00000540(ctrl, 0x187);
        self->m_cc = sub_DllBattle_00000518(ctrl, 0x17A);
        self->m_d0 = sub_DllBattle_00000518(ctrl, 0x17C);
        self->m_d4 = sub_DllBattle_00000518(ctrl, 0x17E);
        self->m_d8 = sub_DllBattle_00000518(ctrl, 0x180);
        self->m_dc = sub_DllBattle_00000518(ctrl, 0x182);
        self->m_e0 = sub_DllBattle_00000518(ctrl, 0x184);
        self->m_e4 = sub_DllBattle_00000518(ctrl, 0x18A);
        self->m_e8 = sub_DllBattle_00000518(ctrl, 0x18C);
        self->m_ec = sub_DllBattle_00000518(ctrl, 0x18E);
        self->m_f0 = sub_DllBattle_00000518(ctrl, 0x190);
        self->m_f4 = sub_DllBattle_00000518(ctrl, 0x192);
        self->m_f8 = sub_DllBattle_00000518(ctrl, 0x194);
        break;
    }
    sub_DllBattle_000282D4(self);
    self->m_120[0] = data_DllBattle_00109364.m_80;
    if (self->m_4->vf25() == 4) {
        self->m_120[1] = data_DllBattle_00109364.m_98;
    } else {
        self->m_120[1] = data_DllBattle_00109364.m_90;
    }
    self->m_130[0] = data_DllBattle_00109364.m_a8;
    self->m_130[1] = data_DllBattle_00109364.m_c0;
}
