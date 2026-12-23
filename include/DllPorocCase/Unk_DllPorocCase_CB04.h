#ifndef INCLUDE_DLLPOROCCASE_UNK_DLLPOROCCASE_CB04_H
#define INCLUDE_DLLPOROCCASE_UNK_DLLPOROCCASE_CB04_H
#include "types.h"

struct Unk_DllPorocCase_CB04_Entry {
    u16 m_0;
    u16 m_2;
    u16 m_4;
};

struct Unk_DllPorocCase_CB04_Stack {
    Unk_DllPorocCase_CB04_Entry m_entry[128];
    u8 m_num;
};

class Unk_DllPorocCase_CB04_Page {
public:
    virtual void v_0();
    virtual void v_4(u16 id);
};

struct Unk_DllPorocCase_CB04_Scroll {
    u8 m_pad0[0x9C];
    s32 m_9c;
    u8 m_padA0[0xAA - 0xA0];
    s16 m_aa;
    u8 m_padAC[0xDC - 0xAC];
    s16 m_dc;
    u8 m_padDE[0x102 - 0xDE];
    s16 m_102;
    u8 m_pad104[0x11D - 0x104];
    u8 m_11d;
    u8 m_pad11E[0x120 - 0x11E];
    u8 m_120;
};

struct Unk_DllPorocCase_CB04 {
    u8 m_pad0[0xA4];
    Unk_DllPorocCase_CB04_Page *m_a4;
    u8 m_padA8[0xB0 - 0xA8];
    Unk_DllPorocCase_CB04_Scroll *m_b0;
    u8 m_padB4[0xDC - 0xB4];
    s32 m_dc;
    s32 m_e0;
    u8 m_padE4[0x128 - 0xE4];
    Unk_DllPorocCase_CB04_Stack m_list;
    Unk_DllPorocCase_CB04_Stack m_history;
    u8 m_pad72C[0x740 - 0x72C];
    u8 m_740;
};
#endif
