#ifndef G6_UNK_DLLFIELD_CMPWORK_H
#define G6_UNK_DLLFIELD_CMPWORK_H

#include "types.h"

// g6t6805: the objects DllField 0x00082F68 reads (no class name known; offsets only)
struct FldWork;
struct Unk_DllField_CmpPos {        // arg0: two floats, x at +0 and z at +8
    f32 m_0;
    u8 unk_4[4];
    f32 m_8;
};
struct Unk_DllField_CmpObj88 {      // returned by sub_DllField_00004230: two floats at +0x88 and +0x90
    u8 unk_0[0x88];
    f32 m_88;
    u8 unk_8c[4];
    f32 m_90;
};
struct Unk_DllField_CmpArg1_1C {    // arg1->m_60->m_1c
    u8 unk_0[0x18c];
    FldWork *m_18c;
};
struct Unk_DllField_CmpArg1_60 {    // arg1->m_60
    u8 unk_0[0x1c];
    Unk_DllField_CmpArg1_1C *m_1c;
};
struct Unk_DllField_CmpArg1 {       // arg1
    u8 unk_0[0x60];
    Unk_DllField_CmpArg1_60 *m_60;
};

#endif
