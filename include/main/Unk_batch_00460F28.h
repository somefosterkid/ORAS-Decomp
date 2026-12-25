#ifndef INCLUDE_MAIN_UNK_BATCH_00460F28_H
#define INCLUDE_MAIN_UNK_BATCH_00460F28_H

#include "types.h"

#include "InlineCopy.h"

// objects whose class is not known: only the offsets the code touches
// the part at +0x6000 of the object below
struct Unk_sub_main_00460F28_Part {
    u8 unk_0[0x270];
    bool m_270;
    u8 m_271;  // set by DllSecretBaseQR:0x00002E08
};

struct Unk_sub_main_00460F28_Obj {
    u8 unk_0[0x6000];
    Unk_sub_main_00460F28_Part m_6000;
    u8 unk_6272[0x63b0 - 0x6272];
    s64 m_63b0;   // a time taken with sub_main_0012FBDC
    u8 m_63b8;
    u8 m_63b9;
};

struct Unk_sub_main_00464A7C_Entry {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    CopyBlock<f32, 7> m_c;
};

struct Unk_sub_main_00464A7C_Obj {
    u8 unk_0[0x14];
    Unk_sub_main_00464A7C_Entry m_14[1];   // indexed by the caller; the count is not known
};

#endif
