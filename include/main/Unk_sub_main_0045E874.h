#ifndef INCLUDE_UNK_SUB_MAIN_0045E874_H
#define INCLUDE_UNK_SUB_MAIN_0045E874_H
#include "types.h"
#include "Vec3.h"

// a position argument; the game tests its first halfword before copying the three floats
union Unk_sub_main_0045E874_Place {
    u16 m_0;
    Vec3 m_pos;
};

struct Unk_sub_main_0045E874_Src {
    u32 m_0;
    u32 m_4;
};

struct Unk_sub_main_0045E874_Arg0 {
    u8 pad_0[0x38C];
    Unk_sub_main_0045E874_Src m_38c;
    Unk_sub_main_0045E874_Src m_394;
};

// which of the two local positions are filled
struct Unk_sub_main_0045E874_Used {
    signed int m_first : 8;
    signed int m_second : 8;
};
#endif
