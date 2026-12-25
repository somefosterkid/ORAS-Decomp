// xy_system::skybox::Skybox (RTTI; its destructor is 0x0048DBE8), members as 0x0048D65C (setup) and 0x0048DA7C (kind change, frame) use them
#ifndef INCLUDE_MAIN_UNK_MAIN_SKYBOX_H
#define INCLUDE_MAIN_UNK_MAIN_SKYBOX_H

#include "types.h"
#include "MathTypes.h"
#include "Unk_main_Rows_0048B4D8.h"
#include "main/Unk_main_0048D65C.h"
#include "main/Unk_sub_main_0048C97C_Arg0.h"

// weather kind with its strength, copied as a whole
struct Unk_main_SkyboxKind {
    u8 m_0;
    f32 m_4;
};

// what the caller hands over for one frame
struct Unk_main_SkyboxView {
    u8 unk_0[0x34];
    Mtx34 m_34;
    Mtx34 m_64;
    Mtx34 m_94;
    Mtx34 m_c4;
    f32 m_f4;              // angle
    u8 unk_F8[0x30];
    u8 m_128;              // start of the colours 0x0048BCB4 reads
};

struct Unk_main_Skybox {
    virtual ~Unk_main_Skybox();
    Unk_sub_main_0048C97C_Arg0 *m_4;
    Unk_main_Rows_0048B4D8 *m_8;
    Unk_main_SkyboxView *m_c;
    u8 m_10;
    Unk_main_SkyboxKind m_14;
    u8 m_1c;
    f32 m_20;              // length of a change of kind
    u8 m_24;
    Unk_main_0048D65C_Param m_28;   // m_0: steps per second
    s32 m_40;
    u8 m_44;
    Unk_main_0048D65C_Holder *m_48;
    Unk_main_0048D65C_Holder *m_4c;
    Unk_main_0048D65C_Holder *m_50;
    void *m_54;
    s32 m_58;
};

#endif
