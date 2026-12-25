#ifndef INCLUDE_DLLPOROCCASE_UNK_DLLPOROCCASE_00009B60_H
#define INCLUDE_DLLPOROCCASE_UNK_DLLPOROCCASE_00009B60_H
#include "types.h"

struct Unk_DllPorocCase_00009B60_Window;

// message receiver: only the slots 0 and 4 are called here
struct Unk_DllPorocCase_00009B60_Listener {
    virtual void vf0(s32 id, s32 arg);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(s32 id, s32 arg);
};

struct Unk_DllPorocCase_00009B60_Msg {
    s32 m_0;
};

struct Unk_DllPorocCase_00009B60_Msg8 {
    u8 m_pad0[8];
    s32 m_8;
};

struct Unk_DllPorocCase_00009B60_Entry {
    s32 m_0;
    u8 m_pad4[0x14];
};

struct Unk_DllPorocCase_00009B60 {
    u8 m_pad0[0x7C];
    void *m_7c;
    u8 m_pad80[4];
    Unk_DllPorocCase_00009B60_Entry *m_84;
    u8 m_pad88[4];
    Unk_DllPorocCase_00009B60_Msg8 *m_8c;
    Unk_DllPorocCase_00009B60_Msg *m_90;
    Unk_DllPorocCase_00009B60_Msg *m_94;
    u8 m_pad98[4];
    s32 m_9c;
    u8 m_padA0[0xAA - 0xA0];
    s16 m_aa;
    u8 m_padAC[0xB4 - 0xAC];
    s16 m_b4;
    s16 m_b6;
    u8 m_padB8[4];
    Unk_DllPorocCase_00009B60_Window *m_bc;
    Unk_DllPorocCase_00009B60_Listener *m_c0;
    u8 m_padC4[0xDC - 0xC4];
    s16 m_dc;
    u8 m_padDE[0xE2 - 0xDE];
    u16 m_e2;
    u8 m_padE4[0x102 - 0xE4];
    s16 m_102;
    u8 m_pad104[0x11C - 0x104];
    bool m_11c;
    u8 m_11d;
    bool m_11e;
    u8 m_pad11f;
    u8 m_120;
    u8 m_121;
    bool m_122;
    u8 m_pad123[0x138 - 0x123];
    void *m_138;
};

#endif
