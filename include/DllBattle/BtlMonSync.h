#ifndef BTL_MON_SYNC_H
#define BTL_MON_SYNC_H

#include "types.h"
#include "DllBattle/BtlRewardCalc.h"

struct BtlMonSyncMove {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    u16 m_6;
    u8 m_8;
    u8 m_9[5];
};

struct BtlMonSync {
    void *m_0;
    u8 m_4[4];
    u32 m_8;
    u8 m_c[4];
    u16 m_10;
    u16 m_12;
    u8 m_14[7];
    u8 m_1b;
    u8 m_1c[0x10c - 0x1c];
    u8 m_10c[0x116 - 0x10c];
    BtlMonSyncMove m_116[4];
    u8 m_14e[0x152 - 0x14e];
    u8 m_152;
    u8 m_153;
    void f_DllBattle_00076C38(u32 force);
    void f_DllBattle_0002AAA0(void *dst, void *pp);
};

#endif
