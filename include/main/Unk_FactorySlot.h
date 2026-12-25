#ifndef INCLUDE_MAIN_UNK_FACTORYSLOT_H
#define INCLUDE_MAIN_UNK_FACTORYSLOT_H

#include "types.h"
struct Unk_main_struct_001F21B8;
struct Unk_main_001F3A28;
struct Unk_main_001F393C;
struct Unk_main_001F38BC;
struct Unk_main_001F3960;

// the object a slot makes, by the type nibble
union Unk_FactorySlotObj {
    Unk_main_struct_001F21B8* m_10;
    Unk_main_001F3A28* m_20;
    Unk_main_001F393C* m_30;
    Unk_main_001F38BC* m_40;
    Unk_main_001F3960* m_50;
};
struct Unk_FactorySlot {
    void** m_0;    // the data handed to the initialiser
    u8* m_4;       // the first byte has the type in its high nibble
    u32 m_8;
    u8 m_c;        // type nibble
    Unk_FactorySlotObj m_10;
};

#endif
