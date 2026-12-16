#ifndef HOIST_CONTESTPORTRAIT_H
#define HOIST_CONTESTPORTRAIT_H

#include "types.h"

class ContestPortrait {
public:
    u16 m_index;

    ContestPortrait();
    ~ContestPortrait();
    bool f_DllContestPortrait_00000180(u16 species, u8 form);
    void f_DllContestPortrait_000001D0(ContestPortraitEntry* out, u16 species, u8 form) const;
};

#endif
