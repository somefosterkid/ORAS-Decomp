#ifndef HOIST_UNK_003DAF30_H
#define HOIST_UNK_003DAF30_H

#include "types.h"

// per-actor flag word (offset only)
struct Unk_003DAF30_Flags {
    u8 unk_0[0xa8];
    u32 m_a8;
};

// event record read by sub_003DAF38
struct Unk_003DAF30_Kind {
    u8 unk_0[8];
    u16 m_8;

    u8 Kind() const { return (u8)m_8; }
};

struct Unk_003DAF30_Info {
    u8 unk_0[0x120];
    Unk_003DAF30_Kind m_120;
};

struct Unk_003DAF30_Event {
    u8 unk_0[0x1c];
    Unk_003DAF30_Info *m_1c;
    u8 unk_20[0x28];
    void *m_48;
};

struct FieldEvGameSys;

struct Unk_003DAF30_Link {
    u8 unk_0[0xc];
    FieldEvGameSys *m_c;
};

class Unk_003DAF30 {
    u8 unk_0[0x20];
    Unk_003DAF30_Flags *m_20;
    u8 unk_24[0x264];
    u32 m_288;
public:
    void sub_003DAF30(u32 v);
    void sub_003DAF38(Unk_003DAF30_Event *ev);
};

#endif
