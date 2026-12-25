//! 0x003E6CF4 sub_main_003E6CF4
#include "types.h"
#include "Unk_main_vtable_005DF24C.h"
#include "main/sub_main_00346BB8.h"
#include "main/sub_main_003469D4.h"
#include "main/Unk_main_FieldHolder.h"
#include "main/sub_main_004E81CC.h"
#include "proto/sub_004EA314.h"
#include "main/upstream/SwitchValues.h"

extern "C" void sub_main_003E6CF4(Unk_main_vtable_005DF24C *event, s32 wrap) {
    s32 top = event->m_1c;
    s32 price = sub_main_00346BB8(&event->m_28, event->m_18 + top);
    s32 count = sub_003E5D44(event) / price;
    s32 room;
    if (event->m_2a4 == 4) {
        u16 item = sub_main_003469D4(&event->m_28, event->m_1c + event->m_18);
        room = 25 - sub_main_004E81CC(&(*static_cast<Unk_main_FieldHolder *>(sub_0014E380())->m_1c.m_00)->m_20400, item);
    } else {
        u16 item = sub_main_003469D4(&event->m_28, event->selectedIndex());
        room = 999 - sub_004EA314(&(*static_cast<Unk_main_FieldHolder *>(sub_0014E380())->m_1c.m_00)->m_2d4, item, 0);
    }
    if (count > room) {
        count = room;
    }
    s32 quantity = event->m_24;
    if (count > 99) {
        count = 99;
    }
    s32 next;
    if (count > quantity) {
        next = quantity + 1;
    } else if (wrap != 0) {
        next = 1;
    } else {
        return;
    }
    event->m_24 = next;
}
