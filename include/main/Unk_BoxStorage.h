#ifndef INCLUDE_MAIN_UNK_BOXSTORAGE_H
#define INCLUDE_MAIN_UNK_BOXSTORAGE_H

#include "Unk_main_vtable_005DE8D4.h"

// The settings object the box storage points at (only the two bytes read here are known).
struct Unk_BoxStorage_Config {
    u8 unk_0[0x441];
    u8 m_441;  // bit 7: all 31 boxes are usable, else 30
    u8 m_442;  // number of boxes searched first
};

// The PC boxes: 31 boxes of 30 records of 0xE8 bytes after the first word, then a pointer at +0x34AD4.
struct Unk_BoxStorage {
    u32 m_0;
    Unk_main_vtable_005DE8D4_Record m_boxes[31][30];
    Unk_BoxStorage_Config* m_config;
};

#endif
