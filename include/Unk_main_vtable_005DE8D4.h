#ifndef UNK_MAIN_VTABLE_005DE8D4_H
#define UNK_MAIN_VTABLE_005DE8D4_H

#include "types.h"

// One 0xE8-byte record of a six-record table; its fields are not known.
struct Unk_main_vtable_005DE8D4_Record {
    u8 unk_0[0xE8];
};

// The table the records live in (the first word is not known).
struct Unk_main_vtable_005DE8D4_Table {
    u32 m_0;
    Unk_main_vtable_005DE8D4_Record m_records[6];
};

// The class, its fields and names are guesses; only the offsets and slots are the game's (size 0x10).
struct Unk_main_vtable_005DE8D4 {
    Unk_main_vtable_005DE8D4(void* heap);   // code.bin:0x003B59E4
    virtual void Load(Unk_main_vtable_005DE8D4_Record* record);   // slot 0
    virtual void vf1();
    virtual ~Unk_main_vtable_005DE8D4();     // slot 2 (deleting)
    u32 m_4;
    u32 m_8;
    u32 m_c;
};

#endif
