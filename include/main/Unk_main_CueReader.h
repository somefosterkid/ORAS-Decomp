#ifndef MAIN_UNK_MAIN_CUEREADER_H
#define MAIN_UNK_MAIN_CUEREADER_H

#include "types.h"

// Header record read by the 0x00407DB8 helper (12 bytes; only +0 and +2 are used there).
struct Unk_main_CueHeader {
    u16 m_id;
    u8 m_kind;
    u8 unk_3;
    u32 m_4;
    u32 m_8;
};

// Reader object created by sub_main_0012C3D0; slot 2 (offset 8) releases it.
struct Unk_main_CueReader {
    virtual void vf0();
    virtual void vf1();
    virtual void Release();
    u8 unk_4[8];
    struct Unk_main_ObjD *m_c;  // +0xc
};

#endif
