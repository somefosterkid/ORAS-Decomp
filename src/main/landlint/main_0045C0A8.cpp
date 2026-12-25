//! 0x0045C0A8 sub_main_0045C0A8
#include "types.h"
#include "main/Unk_main_FieldHolder.h"

// takes the record of a key out of the unit list at +0x3F10 of the field's world block
extern "C" void sub_main_0045C0A8(const Unk_Key16_0016BD7C *key) {
    Unk_main_FieldWorld *world = *static_cast<Unk_main_FieldHolder *>(sub_0014E380())->m_1c.m_00;
    sub_main_0016A4B4(&world->m_3f10, key);
}
