#ifndef INCLUDE_DLLSTATUS_UNK_DLLSTATUS_LISTPAGE_H
#define INCLUDE_DLLSTATUS_UNK_DLLSTATUS_LISTPAGE_H
#include "types.h"
#include "DllStatus/Unk_DllStatus_Page.h"
#include "DllStatus/Unk_DllStatus_vtable_000113BC.h"

// The list page of the status screen (DllStatus 0xCD0 / 0x13C0 / 0x18C4). Offsets are the game's, names are guesses.

struct Unk_DllStatus_ListWork {
    u8 m_00[0x14];
    u8 m_14[0xC];                   // the list's drawing part (to 0xFC), address passed to sub_004C6A24
    u8 m_20[0xD8];                  // input object
    f32 m_F8;                       // cursor alpha
    s32 m_FC[0x2F];                 // the entry of each row
    s32 m_1B8;                      // selected row
    u8 m_1BC[0xC];
    s32 m_1C8;                      // number of rows
    struct Unk_DllStatus_ListText *m_1CC;
    s8 m_1D0;                       // selection changed

    void Select(s32 row)
    {
        if (m_1B8 != row) {
            m_1B8 = row;
            m_1D0 = 1;
        }
    }
};

struct Unk_DllStatus_ListPage : Unk_DllStatus_vtable_000113BC_Poly {
    typedef s32 (Unk_DllStatus_ListPage::*Callback)();
    u8 unk_05[0xB];                 // armcc puts it into the base's tail padding
    u8 m_10[8];                     // input object, address passed to sub_004C6564
    Unk_DllStatus_ListWork* m_18;
    u8 m_1C[4];
    u8 m_20;                        // result code
    u8 m_21[3];
    Unk_DllStatus_PageMenu* m_24;
    s8 m_28;
    u8 m_29;
    u8 m_2A[2];
    union {
        Unk_DllStatus_PageNext m_2C;    // the current state, as the page tables declare it
        Callback m_state;               // the same pair as a member pointer
    };
    s32 m_34;                       // sequence step

    s32 UpdateCD0();
};

// One row of the table at data_DllStatus_00010434.
struct Unk_DllStatus_ListRow {
    u32 m_0;
    u32 m_4;
};

#endif
