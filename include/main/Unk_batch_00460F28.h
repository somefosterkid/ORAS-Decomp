#ifndef INCLUDE_MAIN_UNK_BATCH_00460F28_H
#define INCLUDE_MAIN_UNK_BATCH_00460F28_H

#include "types.h"

#include "InlineCopy.h"

// objects whose class is not known: only the offsets the code touches
struct Unk_sub_main_00460F28_Obj {
    u8 unk_0[0x63b0];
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
