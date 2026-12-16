#ifndef INCLUDE_UNK_PSSMSGENTRY_H
#define INCLUDE_UNK_PSSMSGENTRY_H

#include "types.h"

struct Unk_PssMsgEntry {
    u32 m_0;
    u8 pad_4[0x10];
    s32 m_14;
    u8 pad_18[4];
};

extern Unk_PssMsgEntry data_DllPssMessageWindow_00002020[2];
extern Unk_PssMsgEntry data_DllPssMessageWindow_00002058[2];

#endif
