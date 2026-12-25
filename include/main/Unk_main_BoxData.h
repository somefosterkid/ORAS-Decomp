#ifndef MAIN_UNK_MAIN_BOXDATA_H
#define MAIN_UNK_MAIN_BOXDATA_H

#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"

// the PC box save data: 31 boxes of 30 stored records, after one leading word (0x004594B4, 0x004596D4, 0x00459844)
struct Unk_main_BoxData {
    u32 m_0;
    Unk_main_vtable_005DE8D4_Record m_4[31][30];
};

#endif
