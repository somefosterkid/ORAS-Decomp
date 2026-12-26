#ifndef INCLUDE_DLLBATTLE_BTL_REQUESTKINDS_H
#define INCLUDE_DLLBATTLE_BTL_REQUESTKINDS_H

#include "types.h"
#include "DllBattle/Unk_00051210.h"

// The record sub_DllBattle_0006FCC0 returns for the requests that sub_DllBattle_000C4A64 files. The kind is
// the second argument of the call; a record is one of the two layouts below.
union Btl_RequestRec {
    struct {
        u32 m_00;
        Unk_00051210 m_04;    // kind 3: the message
    } kind3;
    struct {
        u32 m_00;
        u8 m_04;              // kind 0xD: a byte
        u8 m_05[7];
        u8 m_0c;
        u8 m_0d[9];
        u8 m_16;
        u8 m_17;
        u8 m_18;
    } kindD;
};

#endif
