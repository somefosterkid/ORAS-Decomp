#ifndef INCLUDE_MAIN_UNK_TEXTLOADER_003A5B58_H
#define INCLUDE_MAIN_UNK_TEXTLOADER_003A5B58_H

#include "types.h"
#include "HeapNew.h"

// Loads a UTF-16 text through the object at +0x14 (ctor sub_main_003A5C60). Names are guesses.

// Constructed by sub_main_002DCD70.
struct Unk_Reader_002DCD70 {
    u8 m_0[0x1C];
    u32 m_flags;          // +0x1C
    u16 m_capacity;       // +0x20
    u8 m_22[0x13C - 0x22];
    u32 m_tailOffset;     // +0x13C: offset of the trailing record from the text
    u8 m_140[0x148 - 0x140];
    u16 m_length;         // +0x148
    u8 m_14a[0x400 - 0x14A];
    u8 m_tail[0x44];      // +0x400

    u32 Size() const { return m_length << 1; }
};

// Result record of sub_main_002DCEE8.
struct Unk_Result_002DCEE8 {
    s8 m_code;
    u8 m_1[3];
};

// Two words passed by value to sub_main_002DCEE8.
struct Unk_Pair_002DCEE8 {
    u32 m_0;
    u32 m_4;
    Unk_Pair_002DCEE8(u32 a, u32 b) : m_0(a), m_4(b) {}
};

struct Unk_TextLoader_003A5B58 {
    Unk_main_Heap *m_heap;               // +0x0
    u16 m_length;               // +0x4
    u16 *m_text;                // +0x8
    u32 m_c;                    // +0xC
    u32 m_10;                   // +0x10
    Unk_Reader_002DCD70 m_reader; // +0x14
    u32 m_458;                  // +0x458
};

#endif
