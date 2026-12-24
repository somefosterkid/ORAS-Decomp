#ifndef DLLFIELD_UNK_DLLFIELD_REC_0005C034_H
#define DLLFIELD_UNK_DLLFIELD_REC_0005C034_H
#include "types.h"
#include "DllField/Unk_FieldScript.h"

// Guessed layouts; only the offsets are the game's.
struct Unk_DllField_Rec_0005C034 {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    u32 m_4;
    u16 m_8[13];
    u8 m_22;
    u8 m_23;
    u8 m_24;
};

struct Unk_DllField_Msg_0005C034 {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    u32 m_8;
};

struct Unk_DllField_Sys2_0005C034 {
    u8 m_pad0[0x18];
    void *m_18;
    Unk_FSWorldRef *m_ref1C;
};

struct Unk_DllField_Ctx_0005C034 {
    u8 m_pad0[0xC];
    Unk_DllField_Sys2_0005C034 *m_sys0C;
};

#endif
