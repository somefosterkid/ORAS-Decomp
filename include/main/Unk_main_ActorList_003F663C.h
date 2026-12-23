#ifndef INCLUDE_UNK_MAIN_ACTORLIST_003F663C_H
#define INCLUDE_UNK_MAIN_ACTORLIST_003F663C_H
#include "types.h"
#include "main/Unk_main_ActorRecords_003F6460.h"
// element of the table walked by code.bin 0x003F663C (stride 0xAB0); also the type it fills
struct Unk_main_ActorEntry_003F663C {
    u8 m_0[4];
    u32 m_4;
    u8 m_8[0x87c];
    Unk_main_ActorRecord18 m_884;
    u8 m_89c[0x214];
};
struct Unk_main_ActorList_003F663C {
    u8 m_0[0x369c];
    Unk_main_ActorEntry_003F663C *m_369c;
    u16 m_36a0;
    u8 m_36a2[0x12];
    void *m_36b4;
    u8 m_36b8[0x10];
    u32 m_36c8;
    Unk_main_ActorRecord18 m_36cc[56];
    u8 m_3c0c[0x14];
    u8 m_3c20;
};
#endif
