//! DllWazaOboe:0x00003BA0 sub_DllWazaOboe_00003BA0
#include "types.h"
#include "DllWazaOboe/Unk_DllWazaOboe_vtable_0000797C.h"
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

extern "C" void sub_DllWazaOboe_00003BA0(Unk_DllWazaOboe_vtable_0000797C *self, s8 value, s8 value2) {
    switch (value) {
    case 0:
        sub_DllWazaOboe_00000290(self->m_78, self->m_24, data_DllWazaOboe_00007454[(u8)sub_DllWazaOboe_00000280(self->m_50)].m_20);
        self->m_8d = 0;
        sub_DllWazaOboe_000006F0(self->m_78, 1);
        sub_DllWazaOboe_000006F8(self->m_5c, 1, 1);
        sub_DllWazaOboe_00000700(self->m_5c, 0x21, 1);
        sub_DllWazaOboe_00000700(self->m_5c, 0x22, 1);
        sub_DllWazaOboe_00000228(*self->Lyt(), self->m_28, 0x166);
        sub_DllWazaOboe_00000368(self->m_4c, 0);
        sub_DllWazaOboe_00000708(self->m_48, 0, 1);
        sub_DllWazaOboe_00000708(self->m_48, 1, 1);
        sub_DllWazaOboe_00000708(self->m_48, 2, 1);
        sub_DllWazaOboe_00000708(self->m_48, 3, 1);
        sub_DllWazaOboe_00000228(*self->Lyt(), self->m_28, 0x16A);
        break;
    case 1:
        sub_DllWazaOboe_00000290(self->m_78, self->m_28, 0x162);
        self->m_8d = 1;
        sub_DllWazaOboe_000006F0(self->m_78, 1);
        sub_DllWazaOboe_000006F8(self->m_5c, 1, 1);
        sub_DllWazaOboe_00000700(self->m_5c, 0x21, 0);
        sub_DllWazaOboe_00000700(self->m_5c, 0x22, 0);
        sub_DllWazaOboe_000004C8(*self->Lyt(), self->m_28, 0x166);
        sub_DllWazaOboe_00000710(self->m_4c, 0, 0);
        sub_DllWazaOboe_00000708(self->m_48, 0, 0);
        sub_DllWazaOboe_00000708(self->m_48, 1, 0);
        sub_DllWazaOboe_00000708(self->m_48, 2, 0);
        sub_DllWazaOboe_00000708(self->m_48, 3, 0);
        sub_DllWazaOboe_00000228(*self->Lyt(), self->m_28, 0x16A);
        break;
    case 3:
        sub_DllWazaOboe_000006F0(self->m_78, 0);
        sub_DllWazaOboe_000006F8(self->m_5c, 1, 0);
        sub_DllWazaOboe_00000700(self->m_5c, 0x21, 0);
        sub_DllWazaOboe_00000700(self->m_5c, 0x22, 0);
        sub_DllWazaOboe_000004C8(*self->Lyt(), self->m_28, 0x166);
        sub_DllWazaOboe_00000368(self->m_4c, 0);
        sub_DllWazaOboe_00000708(self->m_48, 0, 0);
        sub_DllWazaOboe_00000708(self->m_48, 1, 0);
        sub_DllWazaOboe_00000708(self->m_48, 2, 0);
        sub_DllWazaOboe_00000708(self->m_48, 3, 0);
        sub_DllWazaOboe_000004C8(*self->Lyt(), self->m_28, 0x16A);
        break;
    }
    self->m_57 = value;
    self->m_58 = value2;
}
