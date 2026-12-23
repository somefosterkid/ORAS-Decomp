#ifndef UNK_MAIN_STRUCT_003A17E0_H
#define UNK_MAIN_STRUCT_003A17E0_H
#include "types.h"
#include "Unk_main_0039DE78.h"
// the archive as sub_main_003A17E0 reads it; member meanings unknown
struct Unk_main_0039DAACArc {
    u8 m_unk0[8];
    u8 m_8[0x28];
    s32 m_30;
};
// the loader object filled by sub_main_003A17E0
struct Unk_main_struct_003A17E0 {
    u8 m_0;
    u8 m_1;
    s32 m_4;
    void *m_8;
    u8 m_unkC[8];
    Unk_main_0039DAACArc *m_14;
    Unk_main_0039DAACFile *m_18;
    s32 m_1c;
    s32 m_20;
    s32 m_24;
    u32 m_28;
    s32 m_2c;
};
#endif
