//! 0x003E73B0 sub_main_003E73B0
#include "types.h"
#include "Unk_main_vtable_005DF24C.h"
#include "main/sub_main_003629B4.h"
#include "main/sub_main_00346BB8.h"

extern "C" void sub_main_003E73B0(Unk_main_vtable_005DF24C *event) {
    sub_main_003629B4(event->m_274, 0, 0x4C, 0x16, event->m_24, 2, 0, 2, 1);
    s32 price = sub_main_00346BB8(&event->m_28, event->m_1c + event->m_18);
    sub_main_003629B4(event->m_274, 0, 0x50, event->m_2a8, event->m_24 * price, 7, 0, 1, 1);
}
