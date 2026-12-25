//@flags: fpreg
//! 0x003E6F98 sub_main_003E6F98
#include "types.h"
#include "Unk_main_vtable_005DF24C.h"
#include "main/Unk_main_00345B98.h"
#include "main/sub_main_00362BD0.h"
#include "main/sub_main_003629B4.h"
#include "main/sub_main_003469D4.h"
#include "main/Unk_main_FieldHolder.h"
#include "proto/sub_004EA314.h"

extern "C" void sub_main_003E6F98(Unk_main_vtable_005DF24C *event) {
    sub_main_00361A10(event->m_274, 0, 0x63, 1);
    sub_main_00361A10(event->m_274, 0, 0x44, 1);
    sub_main_00361A10(event->m_274, 0, 0x46, 1);
    sub_main_00361A10(event->m_274, 0, 0x48, 1);
    sub_main_00362BD0(event->m_274, 0, 0x44, 0x11, &event->m_25c);
    u16 item = sub_main_003469D4(&event->m_28, event->m_1c + event->m_18);
    s32 owned = sub_004EA314(&(*static_cast<Unk_main_FieldHolder *>(sub_0014E380())->m_1c.m_00)->m_2d4, item, event->m_25c.field_4);
    sub_main_003629B4(event->m_274, 0, 0x46, 0x12, owned, 3, 0, 1, 1);
    if (owned > 1) {
        sub_main_00362BD0(event->m_274, 0, 0x48, 0x14, &event->m_25c);
    } else {
        sub_main_00362BD0(event->m_274, 0, 0x48, 0x13, &event->m_25c);
    }
}
