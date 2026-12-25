//@flags: fpreg
//! DllSangoIntro:0x00002C18 sub_DllSangoIntro_00002C18
#include "types.h"
#include "DllSangoIntro/Unk_DllSangoIntro_vtable_00008330.h"
#include "DllSangoIntro/sub_DllSangoIntro_00000428.h"
#include "DllSangoIntro/sub_DllSangoIntro_00000510.h"
#include "DllSangoIntro/sub_DllSangoIntro_000004D8.h"
#include "DllSangoIntro/sub_DllSangoIntro_000004E0.h"
#include "DllSangoIntro/sub_DllSangoIntro_000004E8.h"
#include "DllSangoIntro/sub_DllSangoIntro_000004F0.h"
#include "DllSangoIntro/sub_DllSangoIntro_000004F8.h"
#include "DllSangoIntro/sub_DllSangoIntro_00000500.h"
#include "DllSangoIntro/sub_DllSangoIntro_00000508.h"
#include "DllSangoIntro/sub_DllSangoIntro_00000518.h"
#include "DllSangoIntro/sub_DllSangoIntro_00000520.h"
#include "DllSangoIntro/sub_DllSangoIntro_00001924.h"
#include "DllSangoIntro/sub_DllSangoIntro_000027E0.h"
#include "DllSangoIntro/sub_DllSangoIntro_00002E34.h"

static __forceinline s32 Time(Unk_DllSangoIntro_vtable_00008330 *self) { const s32 &v = self->m_18->m_18->m_14->m_c->m_2d8; return v; }
static __forceinline void Upd(Unk_DllSangoIntro_Arrow *p) {
    if (p->m_1c != 0) return;
    u8 kind = p->m_8->m_2c;
    s32 busy = sub_DllSangoIntro_00000428(p->m_8->m_1c);
    if (kind == 1 && busy == 0) {
        if (p->m_1d == 0) { sub_DllSangoIntro_00000510(p->m_8->m_1c, 1); }
        return;
    }
    sub_DllSangoIntro_00000510(p->m_8->m_1c, 0);
}
extern "C" s32 sub_DllSangoIntro_00002C18(Unk_DllSangoIntro_vtable_00008330 *self) {
    Unk_InputPad *pad = sub_DllSangoIntro_000004D8(self->m_18->m_0, 1);
    Unk_InputPad *touch = sub_DllSangoIntro_000004E0(self->m_18->m_0, 1);
    sub_DllSangoIntro_000004E8(self->m_18->m_0, 0);
    Unk_InputStick *st = sub_DllSangoIntro_000004F0(self->m_18->m_0, 0);
    if (sub_DllSangoIntro_000004F8(pad, 0x10, 0) != 0 || sub_DllSangoIntro_000004F8(pad, 0x20, 0) != 0 || sub_DllSangoIntro_00000500(st) != 0) {
        self->m_44 = 1;
    } else {
        self->m_44 = 0;
    }
    if (sub_DllSangoIntro_000004F8(pad, 0x10, 0) != 0) {
        self->m_45 = 1;
    } else {
        self->m_45 = 0;
    }
    if (sub_DllSangoIntro_00000508(touch, 1) != 0) {
        self->m_46 = 1;
    } else {
        self->m_46 = 0;
    }
    if (sub_DllSangoIntro_00000508(touch, 2) != 0) {
        self->m_47 = 1;
    } else {
        self->m_47 = 0;
    }
    u32 frame = self->m_20;
    if (frame <= 8U) {
        sub_DllSangoIntro_000027E0(self);
    } else if (frame - 9 <= 0xFU) {
        sub_DllSangoIntro_00001924(self);
    }
    sub_DllSangoIntro_00002E34(self);
    Upd(self->m_18->m_28);
    switch (self->m_38) {
    case 1:
        if (Time(self) >= 0x14A) {
            sub_DllSangoIntro_00000518(0x10098, 0x98, 0x3C);
            self->m_38 = 2;
        }
        break;
    case 2:
        self->m_38 = 0;
        break;
    case 3:
        if (Time(self) > 0x2FC) {
            sub_DllSangoIntro_00000520(0x78);
            self->m_38 = 4;
        }
        break;
    }
    return 1;
}
