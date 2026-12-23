#ifndef INCLUDE_UNK_MAIN_LIST_004DC718_H
#define INCLUDE_UNK_MAIN_LIST_004DC718_H
#include "types.h"
#include "Vec3.h"
// The 0x18-byte element (its constructor is at 0x0012ADF8). Names are guesses.
struct Unk_main_Entry_004DC718 {
    Vec3 m_0;
    u32 m_c;
    s32 m_10;
    s32 m_14;
    Unk_main_Entry_004DC718();
};
struct Unk_main_List_004DC718 {
    Unk_main_Entry_004DC718 m_0[16];
    u32 m_180;
};
// the same layout without the constructor, for an explicit array construction
struct Unk_main_Raw_004DC718 {
    Vec3 m_0;
    u32 m_c;
    s32 m_10;
    s32 m_14;
};
struct Unk_main_RawList_004DC718 {
    Unk_main_Raw_004DC718 m_0[16];
    u32 m_180;
};
// the record handed to sub_main_0019C330
struct Unk_main_Rec_004DC718 {
    u8 m_0[8];
    s32 m_8;
    u8 m_c[0x14];
};
#endif
