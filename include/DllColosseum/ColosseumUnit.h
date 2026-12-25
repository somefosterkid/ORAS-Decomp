#ifndef DLLCOLOSSEUM_COLOSSEUMUNIT_H
#define DLLCOLOSSEUM_COLOSSEUMUNIT_H
#include "types.h"
#include "Vec3.h"

// object at ColosseumUnit + 0x84; only the deleting destructor is known
struct ColosseumUnitModel {
    virtual ~ColosseumUnitModel();
};

// the object handled by DllColosseum 0x0000499C; only the offsets are the game's
struct ColosseumUnit {
    u8 unk_0[0x5c];
    void *m_5c;
    u8 unk_60[0x24];
    ColosseumUnitModel *m_84;
    u8 unk_88[4];
    ColosseumUnitModel *m_8c;  // also handled by 0x560
    u8 unk_90[0x10];
    u8 m_a0;
    u8 unk_a1[3];
    s32 m_a4;
    s32 m_a8;
    u8 m_ac;
    u8 m_ad;
    u8 m_ae;
    u8 m_af;
    Vec3 m_b0[4];
    u8 m_e0;
};
#endif
