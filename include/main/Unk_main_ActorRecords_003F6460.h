// A list of 24-byte records without duplicate ids (code.bin 0x003F6460).
#ifndef MAIN_UNK_MAIN_ACTORRECORDS_003F6460_H
#define MAIN_UNK_MAIN_ACTORRECORDS_003F6460_H
#include "types.h"

struct Unk_main_ActorRecordPair {
    u32 m_0;
    u32 m_4;
};
struct Unk_main_ActorRecord18 {
    union {
        u32 m_0;
        u16 m_id;
    };
    u32 m_4;
    Unk_main_ActorRecordPair m_8;
    u32 m_10;
    u32 m_14;

    void Assign(const Unk_main_ActorRecord18 &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_10 = other.m_10;
        m_14 = other.m_14;
    }
};
struct Unk_main_ActorRecords_003F6460 {
    u8 m_0[0x36c8];
    u32 m_36c8;
    Unk_main_ActorRecord18 m_36cc[1];   // the real length is not known
};
struct Unk_main_ActorRecordSource {
    u8 m_0[0x884];
    Unk_main_ActorRecord18 m_884;
};
#endif
