#ifndef TITLE_TAGGED_H
#define TITLE_TAGGED_H

#include "types.h"

// holder of a tagged word (bit 0 = owned flag) at +4
struct TitleTaggedHolder
{
    u32 m_00;
    u32 m_04;
};

void f_DllTitle_000002C0(u32 v);
void f_DllTitle_000002C8(u32 v);

#endif
