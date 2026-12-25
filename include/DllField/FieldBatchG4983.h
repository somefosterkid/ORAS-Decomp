// g6t4983: objects of the DllField rows 0x33C2C..0x5ADAC; names are guesses, offsets are the game's
#ifndef INCLUDE_DLLFIELD_FIELDBATCHG4983_H
#define INCLUDE_DLLFIELD_FIELDBATCHG4983_H

#include "types.h"

class FieldOwnerObj;
struct FieldSeqSystem;

// the six entries DllField 0x00035F94 releases
struct Unk_DllField_ObjA35F94 {
    virtual ~Unk_DllField_ObjA35F94();
    u8 m_4[0x2c];
    FieldOwnerObj *m_30;
    u8 m_34[0xc];
    FieldSeqSystem *m_40;
};
struct Unk_DllField_ObjB35F94 {
    virtual ~Unk_DllField_ObjB35F94();
    u8 m_4[0x30];
    FieldOwnerObj *m_34;
    u8 m_38[8];
    FieldSeqSystem *m_40;
};
struct Unk_DllField_Entry35F94 {
    u8 m_0;
    Unk_DllField_ObjA35F94 *m_4;
    Unk_DllField_ObjB35F94 *m_8;
    s16 m_c;
};
struct Unk_DllField_Self35F94 {
    s16 m_0;
    Unk_DllField_Entry35F94 m_4[6];
    s32 m_64;
};

// the part at +0x1f4 of the object of DllField 0x000390F8
struct Unk_DllField_Part390F8 {
    u8 m_0[4];
    u8 m_4;
    u8 m_5[7];
    class Unk_DllField_Target_000390F8 *m_c;
};
struct Unk_DllField_Self390F8 {
    u8 m_0[0x150];
    s32 m_150;
    s32 m_154;
    s32 m_158;
    s32 m_15c;
    s32 m_160;
    s32 m_164;
    u8 m_168[0x40];
    void *m_1a8;
    struct Unk_DllField_Model390F8 *m_1ac;
    u8 m_1b0;
    u8 m_1b1;
    u8 m_1b2[0x42];
    Unk_DllField_Part390F8 m_1f4;
    u8 m_204[0x38];
    u8 m_23c;
    u8 m_23d[3];
    s16 m_240;
    u8 m_242[0x5c];
    s8 m_29e;
};

#endif
