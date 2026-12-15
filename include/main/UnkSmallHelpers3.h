#ifndef UNK_SMALL_HELPERS3_H
#define UNK_SMALL_HELPERS3_H
#include "types.h"

// Small helpers of the 0x0032BE08 chunk (third batch); layouts are guesses (only offsets are the game's).

struct Unk_Table20 {
    u32 m_0;
    u8 unk_4[16];
};
extern Unk_Table20 data_00580400[];

struct Unk_Table16 {
    u8 unk_0[12];
    u32 m_C;
};
extern Unk_Table16 data_0057C21C[];

struct Unk_Owner10 {
    u8 unk_0[0x10];
    void* m_10;
};

struct Unk_Owner5C {
    u8 unk_0[0x5C];
    void* m_5C;
};

struct Unk_Flags3C {
    u8 unk_0[0x3C];
    u32 m_3C;
};

struct Unk_Pane {
    u8 unk_0[0xB7];
    u8 m_B7;
};
struct Unk_Owner10b {
    u8 unk_0[0x10];
    void* m_10;
};

struct Unk_Virt24 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    u8 unk_4[0xC];
    void* m_10;
    u8 unk_14[0x85];
    u8 m_99;
};
#endif
