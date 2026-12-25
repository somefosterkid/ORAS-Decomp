//@flags: fpreg
//! DllBattle:0x000949C4 sub_DllBattle_000949C4
#include "types.h"
#include "DllBattle/Unk_DllBattle_000949C4.h"
#include "DllBattle/Btl_WazaView.h"
#include "DllBattle/sub_DllBattle_00001668.h"
#include "DllBattle/sub_DllBattle_00000508.h"
#include "DllBattle/sub_DllBattle_00001020.h"
#include "DllBattle/sub_DllBattle_00064AAC.h"
#include "DllBattle/sub_DllBattle_000015F0.h"
#include "DllBattle/sub_DllBattle_00001600.h"
#include "DllBattle/sub_DllBattle_000016E0.h"
#include "DllBattle/sub_DllBattle_00094E68.h"
#include "DllBattle/sub_DllBattle_00094FC0.h"

  // needed for the match

static __forceinline void *GetRes(Unk_DllBattle_000949C4 *self) {
    u32 id = data_DllBattle_00104AC8.m_14;
    if (id == 0xFFFF) {
        id = self->m_34;
    }
    return sub_DllBattle_00000508(self->m_1c, id);
}

static __forceinline void SetTex(nw::lyt::Material *pane, void *res, s32 n) {
    Unk_DllBattle_000949C4_TexInfo info;
    sub_DllBattle_00001668(&info, res, n);
    sub_DllBattle_00064AAC(pane, 0, &info);
}

extern "C" void sub_DllBattle_000949C4(Unk_DllBattle_000949C4 *self, const Unk_DllBattle_000949C4_Rec *src) {
    Unk_DllBattle_000949C4 *self_s = self;  // needed for the match
    self_s->m_d4 = *src;
    {  // needed for the match
        nw::lyt::Material *pane = sub_DllBattle_00001020(self_s->m_110, 0x62);
        SetTex(pane, GetRes(self_s), 4);
    }
    if (self_s->m_d4.flags.m_2 == 0) {
        nw::lyt::Material *pane = sub_DllBattle_00001020(self_s->m_110, 0x1F);
        SetTex(pane, GetRes(self_s), 1);
    }
    if (self_s->m_d4.flags.m_1 != 0) {
        sub_DllBattle_000015F0(self_s->m_118, 1, 1);
    } else {
        sub_DllBattle_00001600(self_s->m_118, 1, 1);
    }
    {  // needed for the match
        nw::lyt::Material *pane = sub_DllBattle_00001020(self_s->m_110, 0x45);
        SetTex(pane, GetRes(self_s), 9);
    }
    sub_DllBattle_00094FC0(self_s);
    sub_DllBattle_000016E0(self_s->m_4, self_s->m_110, 0xF);
    sub_DllBattle_000016E0(self_s->m_4, self_s->m_110, 0x10);
    sub_DllBattle_000016E0(self_s->m_4, self_s->m_110, 0x11);
    if (self_s->m_20 == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    switch (self_s->m_20->v2C()) {
    case 0:
    case 4:
        sub_DllBattle_000016E8(self_s->m_4, self_s->m_110, 0xF, 1, 1);
        break;
    case 1:
        sub_DllBattle_000016E8(self_s->m_4, self_s->m_110, 0x10, 1, 1);
        break;
    case 2:
    case 3:
        sub_DllBattle_000016E8(self_s->m_4, self_s->m_110, 0x11, 1, 1);
        break;
    }
    sub_DllBattle_00094E68(self_s);
    sub_DllBattle_000015E8(self_s->m_4, self_s->m_110, 0x3C);
    sub_DllBattle_000015E8(self_s->m_4, self_s->m_110, 0x42);
    sub_DllBattle_000015E8(self_s->m_4, self_s->m_110, 0x50);
    sub_DllBattle_000015E8(self->m_4, self->m_110, 0x3E);
    sub_DllBattle_000015E8(self->m_4, self->m_110, 0x4C);
    sub_DllBattle_000015E8(self->m_4, self->m_110, 0x40);
    sub_DllBattle_000015E8(self->m_4, self->m_110, 0x4E);
    sub_DllBattle_000015E8(self->m_4, self->m_110, 0x6E);
    switch (self->m_d4.m_24) {
    case 0:
        sub_DllBattle_000016E0(self->m_4, self->m_110, 0xE);
        break;
    case 1:
    case 6:
        sub_DllBattle_000015F8(self->m_4, self->m_110, 0x3C);
        sub_DllBattle_000016E0(self->m_4, self->m_110, 0xE);
        sub_DllBattle_000016E8(self->m_4, self->m_110, 0xE, 1, 1);
        break;
    case 2:
    case 5:
        sub_DllBattle_000015F8(self->m_4, self->m_110, 0x42);
        sub_DllBattle_000015F8(self->m_4, self->m_110, 0x50);
        sub_DllBattle_000016E0(self->m_4, self->m_110, 0xE);
        sub_DllBattle_000016E8(self->m_4, self->m_110, 0xE, 1, 1);
        break;
    case 3:
        sub_DllBattle_000015F8(self->m_4, self->m_110, 0x3E);
        sub_DllBattle_000015F8(self->m_4, self->m_110, 0x4C);
        sub_DllBattle_000016E0(self->m_4, self->m_110, 0xE);
        sub_DllBattle_000016E8(self->m_4, self->m_110, 0xE, 1, 1);
        break;
    case 4:
        sub_DllBattle_000015F8(self->m_4, self->m_110, 0x40);
        sub_DllBattle_000015F8(self->m_4, self->m_110, 0x4E);
        sub_DllBattle_000016E0(self->m_4, self->m_110, 0xE);
        sub_DllBattle_000016E8(self->m_4, self->m_110, 0xE, 1, 1);
        break;
    case 7:
        sub_DllBattle_000015F8(self->m_4, self->m_110, 0x6E);
        sub_DllBattle_000016E0(self->m_4, self->m_110, 0xE);
        sub_DllBattle_000016E8(self->m_4, self->m_110, 0xE, 1, 1);
        break;
    }
}
