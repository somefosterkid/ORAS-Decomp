#ifndef UNK_MAIN_VTABLE_005DC704_H
#define UNK_MAIN_VTABLE_005DC704_H

#include "types.h"

class Unk_main_vtable_005DC704 {
public:
    virtual ~Unk_main_vtable_005DC704();
    virtual void vf2();  // resets the state

    u8 m_unk4[8];
    u8 m_c;
    u8 m_d;
    u8 m_e;
    u8 m_f;
    u8 m_10;
    u8 m_unk11[3];
    float m_14;
    float m_18;
    float m_1c;
    float m_20;
    float m_24;
    float m_28;
    u8 m_2c;
    u8 m_unk2d;
    u8 m_2e;
    u8 m_unk2f;
    float m_30;
    u8 m_34;
    u8 m_35;
    u8 m_unk36[2];
    float m_38;
    float m_3c;
    u32 m_40;
    u8 unk_8[0xf8];  // typeinfer: highest offset the code touches
    u8 unk_8_t[0xf8];  // typeinfer: highest offset the code touches
};

#endif
