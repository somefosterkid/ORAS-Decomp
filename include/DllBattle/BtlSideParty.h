#ifndef INCLUDE_DLLBATTLE_BTLSIDEPARTY_H
#define INCLUDE_DLLBATTLE_BTLSIDEPARTY_H

#include "types.h"

// g6t1073: one 14-byte entry of the four-entry list at +0x116 of the battle side record
class BtlSideEntry {
public:
    u16 m_00;
    u8 m_02;
    u8 m_03;
    u8 unk_04[0xa];
};

// battle side record read by sub_DllBattle_00031648 (only accessed parts are named)
class BtlSideParty {
public:
    u8 unk_0[0x116];
    BtlSideEntry m_entries[4];
    u8 unk_14E[0x7];
    u8 m_155;
    u8 unk_156[0x14];
    u8 m_16a;
};

#endif
