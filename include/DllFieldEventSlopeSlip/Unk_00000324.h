#ifndef DLLFIELDEVENTSLOPESLIP_UNK_00000324_H
#define DLLFIELDEVENTSLOPESLIP_UNK_00000324_H
#include "types.h"
struct FieldMoveActor;
struct SlopeSlipRec {
    u16 id;
    u8 dir;
    u8 flag;
};
struct SlopeSlipMgr {
    u8 pad_0[0x24];
    u8 m_24;
};
struct SlopeSlipObj {
    u8 pad_0[0x1C];
    FieldMoveActor *m_1C;
    SlopeSlipRec m_20;
    u8 m_24;
    u8 pad_25[3];
    SlopeSlipMgr *m_28;
    s32 m_2C;
    u8 m_30;
};
#endif
