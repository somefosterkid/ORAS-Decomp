#ifndef MATCH_STEP_H
#define MATCH_STEP_H

#include "types.h"

// Window object a match step wires up (two handles with ready flags, one released on a countdown).
struct MatchWindow {
    u8 m_pad00[0xa8];
    void *m_a8;
    u8 m_padac[0x10];
    void *m_bc;
    u8 m_padc0[4];
    bool m_c4;
    bool m_c5;
    u8 m_padc6[6];
    u32 m_cc;
    bool m_d0;
};

struct MatchStep {
    u8 m_pad00[0x14];
    MatchWindow *m_14;
    u8 m_pad18[0x28];
    u8 m_unk40[0x14];
    void *m_54;
    void *m_58;
    bool m_5c;
};

#endif
