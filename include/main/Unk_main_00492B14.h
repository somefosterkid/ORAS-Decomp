#ifndef INCLUDE_MAIN_UNK_MAIN_00492B14_H
#define INCLUDE_MAIN_UNK_MAIN_00492B14_H
#include "types.h"
// View of the screen object read by sub_main_00492B14; names are guesses, offsets are the game's.
struct Unk_main_00492B14_Info {
    u8 unk_0[0x2C];
    const s16* m_table2C;
};
struct Unk_main_00492B14_Device {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual Unk_main_00492B14_Info* vf7();
};
struct Unk_main_00492B14_Entry {
    u8 unk_0[0x20];
    Unk_main_00492B14_Device* m_device20;
};
struct Unk_main_00492B14_Table {
    u32 unk_0;
    Unk_main_00492B14_Entry* m_entries4[0x14];
};
struct Unk_main_00492B14_Manager {
    u8 unk_0[0x3C];
    Unk_main_00492B14_Table* m_table3C;
};
struct Unk_main_00492B14_Obj {
    u8 unk_0[8];
    Unk_main_00492B14_Info* m_info8;
    u8 unk_C[0x10];
    u32 m_valid1C;
    u32 m_index20;
};
#endif
