#ifndef MAIN_UNK_MAIN_ATTRCHECK_004DD51C_H
#define MAIN_UNK_MAIN_ATTRCHECK_004DD51C_H
#include "types.h"
// the attribute word of a map square, as code.bin 0x004DD51C reads it; ~0 = no square. The names are guesses.
struct Unk_main_SquareAttr {
    union {
        u32 m_raw;
        struct {
            u32 m_flags : 12;    // bit 0: not walkable
            u32 m_12 : 12;
            u32 m_kind : 8;      // the byte the tests of 0x005F45F4 compare
        };
    };
};
// optional replacement for the plain walkable test of 0x004DD51C (its last parameter): slot 0 gets the attribute
class Unk_main_AttrCheck_004DD51C {
public:
    virtual bool vf0(Unk_main_SquareAttr attr) = 0;
};
#endif
