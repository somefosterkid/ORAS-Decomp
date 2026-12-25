#ifndef INCLUDE_STREAMTASK_H
#define INCLUDE_STREAMTASK_H
#include "types.h"

// a record of the sound driver's command list; the first word links the list (0x0013679C)
struct StreamCommand {
    StreamCommand *m_next;
    u8 m_04;
    u8 m_05[7];
    u32 m_0c;
};
struct StreamMsg : StreamCommand {
    u32 m_10;
    s8 m_14;
    u8 m_15;
};
struct Unk_main_StreamUser {
    virtual void Slot0();
    virtual void Slot4();
    virtual s32 Slot8();
};
// command 0x31 (0x0032AB34)
struct StreamCallMsg : StreamCommand {
    s8 m_10;
    Unk_main_StreamUser *m_14;
};
struct StreamHost {
    u8 m_00[0x16c];
    StreamCommand *m_16c;
    StreamCommand *m_170;
    u32 m_174;
    u8 m_178[0xc];
    u32 m_184;
};
struct StreamSrc {
    u8 m_00[0x10];
    u32 m_10;
    u8 m_14[8];
    u8 m_1c;
    u8 m_1d[0x38];
    u8 m_55;
};


struct StreamWork {
    u8 m_00[0xc];
    u8 m_0c[0x258];
};
struct StreamNode {
    u8 m_00[0xc];
    u8 m_0c[4];
};
struct StreamTarget {
    u8 m_00[0x10];
    s32 m_10;
    u8 m_14[4];
    u8 m_18;
};
#endif
