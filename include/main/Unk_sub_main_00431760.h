#ifndef UNK_SUB_MAIN_00431760_H
#define UNK_SUB_MAIN_00431760_H
#include "types.h"
// Names guessed.
struct Unk_00431760_Session {
    virtual ~Unk_00431760_Session();
    u8 unk_4[0x40c];
    u16 m_410;
    u8 unk_412[0x56];
};

struct Unk_00431760_SessionParams {
    u32 m_0;
    void *m_4;
};

struct Unk_00431760_Packet {
    u32 m_0;
    u16 m_4;
    u16 m_6;
};

struct Unk_00431760_Buffer {
    u32 m_0;
    u32 m_4;
    u8 m_8[1];
};

struct Unk_00431760_Receiver {
    virtual void Unk_00(const u8 *data);
    virtual void Unk_04();
    virtual void Unk_08();
    virtual void Unk_0c(const s32 &result, s32 arg);
};

struct Unk_00431760_Listener {
    virtual void Unk_00(s32 arg);
};

struct Unk_00431760_Config {
    u8 unk_0[0x1b];
    u8 m_1b;
};

struct Unk_00431760_Wireless {
    u8 unk_0[0x78];
    s32 m_78;
    u8 unk_7c[4];
    u8 m_80;
    u8 m_81;
    u8 unk_82;
    u8 m_83;
};

struct Unk_00431760_Manager {
    u8 unk_0[0x1038];
    Unk_00431760_Session *m_1038;
};

struct Unk_00431760_Global {
    u8 unk_0[8];
    Unk_00431760_Manager *m_8;
    s32 m_c;
    u32 m_10;
    u8 unk_14[0x3c];
    u32 m_50;
};

struct Unk_00431760_Obj {
    u8 unk_0[8];
    void *m_8;
    u8 unk_c[4];
    Unk_00431760_Config *m_10;
    u8 unk_14[4];
    Unk_00431760_Wireless *m_18;
    Unk_00431760_Session *m_1c;
    u8 unk_20[0x12];
    u8 m_32;
    u8 unk_33;
    Unk_00431760_Buffer *m_34[4];
    u32 m_44[4];
    u8 unk_54[4];
    u32 m_58;
    u32 m_5c;
    Unk_00431760_Listener *m_60;
};
#endif
