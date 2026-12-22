#ifndef UNK_DLLFIELD_MSG_00051BEC_H
#define UNK_DLLFIELD_MSG_00051BEC_H

#include "types.h"

// g6t1268: the argument record of DllField:0x00051BEC: the three words at +4 are copied as one block ("ldm"),
// +0x10 is read separately. Names are guesses.
struct Unk_DllField_MsgBody_00051BEC {
    u32 m_0;
    u32 m_4;
    u32 m_8;
};
struct Unk_DllField_Msg_00051BEC {
    u32 m_0;
    Unk_DllField_MsgBody_00051BEC m_4;
    s32 m_10;
};

#endif
