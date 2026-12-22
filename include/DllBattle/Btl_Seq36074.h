#ifndef DLLBATTLE_BTL_SEQ36074_H
#define DLLBATTLE_BTL_SEQ36074_H

#include "types.h"
#include "Unk_Rec16_DllBattle_000612F4.h"

// g6t1142: the state-machine object of sub_DllBattle_00036074 (from its own accesses; names are guesses).
struct Btl_Seq36074Listener {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(Unk_Rec16_DllBattle_000612F4 *rec);  // slot 6
};

struct Btl_Seq36074Param {
    u8 unk_0[0x114];
    u8 m_mode;  // +0x114
    u8 m_115;
};

struct Btl_Seq36074 {
    u8 unk_0[0x48];
    u8 m_state;  // +0x48
    u8 unk_49[3];
    Btl_Seq36074Listener *m_4c;
    Btl_Seq36074Param *m_param;  // +0x50
    Btl_Seq36074Listener *m_54;
    u8 unk_58[0x1C];
    u8 m_74;
    u8 unk_75[3];
    u8 m_78;
    u8 unk_79[0xF];
    u8 m_88;
};

#endif
