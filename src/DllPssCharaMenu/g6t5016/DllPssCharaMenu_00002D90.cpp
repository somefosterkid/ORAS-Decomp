//@flags: fpreg
//! DllPssCharaMenu:0x00002D90 sub_DllPssCharaMenu_00002D90
#include "types.h"
#include "DllPssCharaMenu/Unk_DllPssCharaMenu_View.h"
#include "DllPssCharaMenu/sub_DllPssCharaMenu_000001D0.h"
#include "DllPssCharaMenu/sub_DllPssCharaMenu_00000308.h"
#include "DllPssCharaMenu/sub_DllPssCharaMenu_000003A0.h"
#include "DllPssCharaMenu/sub_DllPssCharaMenu_000003D0.h"
#include "DllPssCharaMenu/sub_DllPssCharaMenu_00000570.h"
#include "DllPssCharaMenu/sub_DllPssCharaMenu_00000578.h"
#include "DllPssCharaMenu/sub_DllPssCharaMenu_00000580.h"
#include "DllPssCharaMenu/sub_DllPssCharaMenu_00000588.h"
#include "DllPssCharaMenu/sub_DllPssCharaMenu_00000590.h"
#include "DllPssCharaMenu/sub_DllPssCharaMenu_000019F8.h"
#include "DllPssCharaMenu/sub_DllPssCharaMenu_00001D0C.h"
#include "DllPssCharaMenu/sub_DllPssCharaMenu_00002A74.h"

extern "C" void sub_DllPssCharaMenu_00002D90(Unk_DllPssCharaMenu_View *self)
{
    sub_DllPssCharaMenu_00000570(self);
    sub_DllPssCharaMenu_00001D0C(self, 0);
    sub_DllPssCharaMenu_000019F8(self);
    if (self->m_ac != 0) {
        self->m_ac = self->m_ac - 1;
    }
    if (self->m_a8 > 0) {
        if (-self->m_a8 <= self->m_a4) {
            self->m_a4 -= 4;
        } else {
            self->m_a8 = 0;
            self->m_a4 = self->m_9c - self->m_94;
            sub_DllPssCharaMenu_00002A74(self, self->m_78, self->m_88);
        }
    }
    if ((self->m_90 != 0) && (sub_DllPssCharaMenu_00000578() == 0) && (self->m_bc != 0)) {
        self->m_bc = 0;
        sub_DllPssCharaMenu_000003D0(self->m_5c, 0, 2, 0);
        sub_DllPssCharaMenu_00000308(self->m_5c, 0, 0xF, 1);
        sub_DllPssCharaMenu_00000308(self->m_5c, 0, 0x3E, 0);
    }
    if ((self->m_bf != 0) && (sub_DllPssCharaMenu_00000580(self->m_ec) == 0)) {
        sub_DllPssCharaMenu_000001D0(self, 1);
        self->m_bf = 0;
    }
    if ((self->m_be != 0) && (sub_DllPssCharaMenu_00000588(self->m_10) == 0)) {
        self->m_be = 0;
    }
    s8 cursor = sub_DllPssCharaMenu_000003A0(self->m_ec);
    if (self->m_c0 != cursor) {
        self->m_c0 = cursor;
        s8 shown = cursor;
        sub_DllPssCharaMenu_00000590(self->m_10, 0x70, shown);
    }
}
