#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_001EB4E4_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_001EB4E4_H
#include "types.h"
#include "main/Unk_IdEntryList_001EB1F4.h"
struct Unk_Dev_001EB4E4 {
    u8 m_unk_000[0x442];
    u8 m_442;
    u8 Get442() const;  // removed getter of m_442
    u8 m_unk_443[0x25];
    s32 m_468;
};
struct Unk_Work_001EB4E4 {
    Unk_Dev_001EB4E4 *m_00;
    u8 m_unk_04[0xA];
    u8 m_0e;
    u8 m_unk_0f;
    u8 m_10[1];
};
struct Unk_sub_main_001EB4E4_Arg0 {
    u8 m_unk_00[4];
    Unk_Work_001EB4E4 *m_04;
    u8 m_unk_08[4];
    void *m_0c;
    Unk_IdEntry_001EB1F4 m_entries[0x20];
    u8 m_status[0x20];
    u32 m_state;
    u32 m_index;
    u8 m_101cb8;
    u8 m_101cb9;
    u8 m_101cba;

    u8 Status(u32 i) const
    {
        if (i >= 0x20) {
            sub_00126174(0, 0, 0);
            return m_status[0];
        }
        return m_status[i];
    }
};
#endif
