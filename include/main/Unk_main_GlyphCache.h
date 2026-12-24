#ifndef INCLUDE_UNK_MAIN_GLYPHCACHE_H
#define INCLUDE_UNK_MAIN_GLYPHCACHE_H
#include "types.h"
// Character code to glyph index lookup over a chain of code map blocks, with a one-entry cache.
// Names are guesses; the offsets are the game's.
struct Unk_main_CodePair {
    u16 m_code;
    u16 m_index;
};
struct Unk_main_CodeScan {
    u16 m_count;
    Unk_main_CodePair m_pairs[1];
};
struct Unk_main_CodeMap {
    u16 m_begin;
    u16 m_end;
    u16 m_method;             // 0 direct, 1 table, 2 binary search
    u16 m_6;
    Unk_main_CodeMap *m_next;
    u16 m_info[1];            // flexible: offset, table, or count followed by pairs
};
struct Unk_main_FontBlocks {
    u8 m_0[0x10];
    Unk_main_CodeMap *m_maps;
};
struct Unk_main_GlyphCache {
    u8 m_0[8];
    Unk_main_FontBlocks *m_8;
    u8 m_c[8];
    u16 m_code;               // +0x14, last code looked up
    u16 m_index;              // +0x16, its glyph index
};
#endif
