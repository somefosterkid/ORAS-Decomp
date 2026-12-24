// the two records sub_main_0043D788 fills: the first keeps its second word unset (the game stores a stray register there)
#ifndef INCLUDE_UNK_SUB_MAIN_0043D788_H
#define INCLUDE_UNK_SUB_MAIN_0043D788_H

#include "types.h"

struct Unk_sub_main_0043D788_First {
    u32 unk_0;
    u32 unk_4;
    Unk_sub_main_0043D788_First() {}
    Unk_sub_main_0043D788_First(u32 v) : unk_0(v) {}
};

struct Unk_sub_main_0043D788_Second {
    u32 unk_0;
    u32 unk_4;
    Unk_sub_main_0043D788_Second() {}
    Unk_sub_main_0043D788_Second(u32 a, u32 b) : unk_0(a), unk_4(b) {}
};

struct Unk_sub_main_0043D788_Out {
    Unk_sub_main_0043D788_First m_0;
    Unk_sub_main_0043D788_Second m_8;
};

#endif
