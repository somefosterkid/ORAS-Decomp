// small lists of battle positions, copied whole from constant tables in DllBattle
#ifndef INCLUDE_DLLBATTLE_BTLPOSLIST_H
#define INCLUDE_DLLBATTLE_BTLPOSLIST_H

#include "types.h"

union BtlPosList4 {
    u8 m[4];
    u32 align;
};

union BtlPosList8 {
    u8 m[6];
    u32 align[2];
};

// per position: two or three positions
union BtlPosTable2 {
    u8 m[6][2];
    u32 align[3];
};

union BtlPosTable3 {
    u8 m[6][3];
    u32 align[5];
};

// one work buffer that holds whichever of them a step reads
union BtlPosWork {
    BtlPosList4 list4;
    BtlPosList8 list8;
    BtlPosTable2 table2;
    BtlPosTable3 table3;
};

// the flow's stack records: the chosen positions, the candidates and the work buffer
struct BtlPosFrame {
    BtlPosList8 out;
    BtlPosList8 tgt;
    BtlPosWork work;
};

struct Unk_DllBattle_Tbl_E2FA4 {
    u8 unk_0[0x21c];
    BtlPosTable3 m_21c;
};

#endif
