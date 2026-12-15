#ifndef MATCH_STEP_H
#define MATCH_STEP_H

#include "types.h"

// Window object a match step wires up (two handles with ready flags, one released on a countdown).
struct MatchWindow {
    u8 m_pad00[0xa8];
    void *m_unka8;
    u8 m_padac[0x10];
    void *m_unkbc;
    u8 m_padc0[4];
    bool m_unkc4;
    bool m_unkc5;
    u8 m_padc6[6];
    u32 m_unkcc;
    bool m_unkd0;
};

struct MatchStep {
    u8 m_pad00[0x14];
    MatchWindow *m_unk14;
    u8 m_pad18[0x28];
    u8 m_unk40[0x14];
    void *m_unk54;
    void *m_unk58;
    bool m_unk5c;
};

#endif
