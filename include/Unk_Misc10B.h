#ifndef UNK_MISC10B_H
#define UNK_MISC10B_H

#include "types.h"

// The classes and their fields are guesses.
struct Unk_VfSource {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual int vf3();
};

struct Unk_VfHolder34 {
    u8 unk_00[8];
    Unk_VfSource* m_08;
    u8 unk_0c[0x28];
    u8 m_34;

    int SetAndQuery(u8 v);
};

struct Unk_Tail854 {
    u8 unk_00[0x854];
    u8 m_854[4];
};

struct Unk_Owner454 {
    u8 unk_00[0x24];
    Unk_Tail854* m_24;
    u8 unk_28[0x42c];
    u8 m_454;

    int Release();
};

struct Unk_Mode31 {
    u8 unk_00[0x31];
    u8 m_31;
    u8 m_32;
    s8 m_33;

    void Mark(int kind);
};

struct Unk_Query18 {
    u8 unk_00[0x18];
    u8 m_18;

    bool Fetch6(u8* out);
    bool Fetch4(u8* out);
};

#endif
