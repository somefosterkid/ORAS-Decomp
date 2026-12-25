// landlint_glob: global data_00589C98, fields at the offsets the code reads/writes
#ifndef INCLUDE_UNK_DATA_00589C98_H
#define INCLUDE_UNK_DATA_00589C98_H

#include "types.h"
#include "main/Unk_main_vtable_005E0E38.h"

struct Unk_data_00589C98 {
    u8 unk_0[0x4];
    Unk_main_vtable_005E0E38::Filter m_4;
    Unk_main_vtable_005E0E38::Filter m_c;
    Unk_main_vtable_005E0E38::Filter m_14;
    Unk_main_vtable_005E0E38::Filter m_1c;
    Unk_main_vtable_005E0E38::Filter m_24;  // passed by sub_main_0046AC04
    u8 unk_2c[0x30];
    Unk_main_vtable_005E0E38::Filter m_5c;  // the empty filter (sub_main_0046A304); 0x0046ACF8 names it data_00589CF4
};

#endif
