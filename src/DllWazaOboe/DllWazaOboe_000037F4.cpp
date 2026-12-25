//! DllWazaOboe:0x000037F4 sub_DllWazaOboe_000037F4
#include "types.h"
#include "DllWazaOboe/Unk_DllWazaOboe_vtable_00007A08.h"
#include "DllWazaOboe/Unk_DllWazaOboe_LayoutEntry.h"
#include "DllWazaOboe/sub_DllWazaOboe_00000228.h"
#include "DllWazaOboe/sub_DllWazaOboe_00000280.h"
#include "DllWazaOboe/sub_DllWazaOboe_00000290.h"
#include "DllWazaOboe/sub_DllWazaOboe_00000368.h"
#include "DllWazaOboe/sub_DllWazaOboe_000004C8.h"
#include "DllWazaOboe/sub_DllWazaOboe_000006F0.h"
#include "DllWazaOboe/sub_DllWazaOboe_000006F8.h"
#include "DllWazaOboe/sub_DllWazaOboe_00000700.h"
#include "DllWazaOboe/sub_DllWazaOboe_00000708.h"
#include "DllWazaOboe/sub_DllWazaOboe_00000710.h"

extern "C" void sub_DllWazaOboe_000037F4(Unk_DllWazaOboe_vtable_00007A08 *self, s8 value, s8 value2) {
    switch (value) {
    case 0:
        sub_DllWazaOboe_00000290(self->m_7c, self->m_24, data_DllWazaOboe_000071B4[(u8)sub_DllWazaOboe_00000280(self->m_54)].m_20);
        self->m_91 = 0;
        sub_DllWazaOboe_000006F0(self->m_7c, 1);
        sub_DllWazaOboe_000006F8(self->m_60, 1, 1);
        sub_DllWazaOboe_00000700(self->m_60, 0x21, 1);
        sub_DllWazaOboe_00000700(self->m_60, 0x23, 1);
        sub_DllWazaOboe_00000228(*self->Lyt(), self->m_28, 0x166);
        sub_DllWazaOboe_00000368(self->m_50, 0);
        sub_DllWazaOboe_00000708(self->m_4c, 0, 1);
        sub_DllWazaOboe_00000708(self->m_4c, 1, 1);
        sub_DllWazaOboe_00000708(self->m_4c, 2, 1);
        sub_DllWazaOboe_00000708(self->m_4c, 3, 1);
        sub_DllWazaOboe_00000228(*self->Lyt(), self->m_28, 0x16A);
        break;
    case 1:
        sub_DllWazaOboe_00000290(self->m_7c, self->m_28, 0x162);
        self->m_91 = 1;
        sub_DllWazaOboe_000006F0(self->m_7c, 1);
        sub_DllWazaOboe_000006F8(self->m_60, 1, 1);
        sub_DllWazaOboe_00000700(self->m_60, 0x21, 0);
        sub_DllWazaOboe_00000700(self->m_60, 0x23, 0);
        sub_DllWazaOboe_000004C8(*self->Lyt(), self->m_28, 0x166);
        sub_DllWazaOboe_00000710(self->m_50, 0, 0);
        sub_DllWazaOboe_00000708(self->m_4c, 0, 0);
        sub_DllWazaOboe_00000708(self->m_4c, 1, 0);
        sub_DllWazaOboe_00000708(self->m_4c, 2, 0);
        sub_DllWazaOboe_00000708(self->m_4c, 3, 0);
        sub_DllWazaOboe_00000228(*self->Lyt(), self->m_28, 0x16A);
        break;
    case 3:
        sub_DllWazaOboe_000006F0(self->m_7c, 0);
        sub_DllWazaOboe_000006F8(self->m_60, 1, 0);
        sub_DllWazaOboe_00000700(self->m_60, 0x21, 0);
        sub_DllWazaOboe_00000700(self->m_60, 0x23, 0);
        sub_DllWazaOboe_000004C8(*self->Lyt(), self->m_28, 0x166);
        sub_DllWazaOboe_00000368(self->m_50, 0);
        sub_DllWazaOboe_00000708(self->m_4c, 0, 0);
        sub_DllWazaOboe_00000708(self->m_4c, 1, 0);
        sub_DllWazaOboe_00000708(self->m_4c, 2, 0);
        sub_DllWazaOboe_00000708(self->m_4c, 3, 0);
        sub_DllWazaOboe_000004C8(*self->Lyt(), self->m_28, 0x16A);
        break;
    }
    self->m_5b = value;
    self->m_5c = value2;
}
