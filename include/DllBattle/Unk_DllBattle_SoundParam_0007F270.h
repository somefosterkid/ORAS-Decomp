#ifndef DLLBATTLE_UNK_SOUNDPARAM_0007F270_H
#define DLLBATTLE_UNK_SOUNDPARAM_0007F270_H
#include "types.h"

// 13-byte element with an out-of-line constructor (DllBattle:00002188)
struct Unk_DllBattle_SoundParamPart_0007F270 {
    Unk_DllBattle_SoundParamPart_0007F270();
    u8 m_0[13];
};

// 0x88-byte parameter block built on the stack; names are guesses
struct Unk_DllBattle_SoundParam_0007F270 {
    Unk_DllBattle_SoundParam_0007F270()
        : m_0(0), m_18(0), m_1c(0), m_20(-1), m_24(-1), m_28(-1), m_2c(-1), m_30(0),
          m_34(0), m_35(0), m_36(0), m_37(0),
          m_6c(1.0f), m_70(0x7F), m_71(0), m_72(0), m_73(0), m_74(0), m_78(0), m_7c(0), m_7d(-1), m_84(0) {}
    s32 m_0;
    u32 m_4;
    u32 m_8;
    s32 m_c;
    u32 m_10;
    u32 m_14;
    s32 m_18;
    s32 m_1c;
    s32 m_20;
    s32 m_24;
    s32 m_28;
    s32 m_2c;
    s32 m_30;
    u8 m_34;
    u8 m_35;
    u8 m_36;
    u8 m_37;
    Unk_DllBattle_SoundParamPart_0007F270 m_38[4];
    f32 m_6c;
    u8 m_70;
    u8 m_71;
    u8 m_72;
    u8 m_73;
    s32 m_74;
    s32 m_78;
    u8 m_7c;
    s8 m_7d;
    u32 m_80;
    s32 m_84;
};

struct Unk_DllBattle_SoundSlot_0007F270 {
    u8 m_0[0xD9];
    bool m_d9;
};

struct Unk_DllBattle_SoundOwner_0007F270;
struct Unk_DllBattle_SoundOwnerVtbl_0007F270 {
    void *m_0[0xE0 / 4];
    s32 (*m_e0)(Unk_DllBattle_SoundOwner_0007F270 *self);
};
struct Unk_DllBattle_SoundOwner_0007F270 {
    Unk_DllBattle_SoundOwnerVtbl_0007F270 *m_0;
    u8 m_4[0x474 - 4];
    Unk_DllBattle_SoundSlot_0007F270 *m_474[6];
    u8 m_48c[0x6E8 - 0x48C];
    u16 m_6e8;
};

struct Unk_DllBattle_SoundArgs_0007F270 {
    u8 m_0[0xC];
    u32 m_c;
};
#endif
