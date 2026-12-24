#ifndef MAIN_UNK_SUB_0036E774_H
#define MAIN_UNK_SUB_0036E774_H
#include "types.h"

// Names guessed; offsets are the game's.
// The 0x78-byte archive object a load task works on.
struct Unk_sub_0036E774_Arc {
    u8 m_unk0[8];
    u8 m_8[0x30 - 8];
    s32 m_30;
    u8 m_unk34[0x44 - 0x34];
    s32 m_44;               // result code
    u8 m_unk48[0x4c - 0x48];
    s32 m_4c;               // result code
    u8 m_unk50[0x54 - 0x50];
    u8 m_54[0x78 - 0x54];
};

struct Unk_main_0039DAACFile;

class Unk_sub_0036E774_Task {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();

    u8 m_unk4[0x14 - 4];
    u8 m_14[0x10];
    u8 m_24;
    u8 m_25;
    u8 m_26;
    u8 m_27;
    void *m_28;
    u32 m_2c;
    Unk_sub_0036E774_Arc *m_30;
    Unk_main_0039DAACFile *m_34;
    u8 m_38;
    u8 m_39[3];
    void *m_3c;
    void *m_40;
    u32 *m_44;
};

#endif
