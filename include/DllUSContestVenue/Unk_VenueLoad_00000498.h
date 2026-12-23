#ifndef UNK_DLLUSCONTESTVENUE_VENUELOAD_00000498_H
#define UNK_DLLUSCONTESTVENUE_VENUELOAD_00000498_H
#include "types.h"
#include "Unk_DllUSContestVenue_vtable_00001078.h"
#include "Unk_Rec28_0036DC68.h"
// Names are guesses; offsets are the game's.
struct Unk_VenueTable {
    u32 m_0;
};
struct Unk_VenueBlock {
    u8 pad_0[0x1fff8];
    Unk_VenueTable m_1fff8;
};
struct Unk_VenueData {
    u8 pad_0[0x1c];
    Unk_VenueBlock** m_1c;
};
struct Unk_VenueCtxFull : Unk_VenueCtx {
    u32 m_8;
    u32 m_C;
    Unk_Rec28_Source* m_10;
    u8 pad_14[0x4c];
    Unk_VenueData* m_60;
};
// record filled from the table for one index
struct Unk_VenueRecord {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    u32 m_4;
    u8 pad_8[0x1a];
    u8 m_22;
    u8 m_23;
    u8 pad_24[8];
};
struct Unk_VenueCreateArg {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u32 m_8;
};
struct Unk_VenueLoadReq {
    Unk_VenueLoadReq(s32 id)
    {
        m_0 = 0x10;
        m_4 = id;
        m_8 = 0;
        m_c = 0;
        m_10 = 0;
        m_14 = 0;
        m_18 = 0;
        m_1c.m_0 = 0;
        m_1c.m_4 = 0;
        m_1c.m_8 = 0;
    }
    u8 m_0;
    s32 m_4;
    u32 m_8;
    u8 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    Unk_Rec28_Tail m_1c;
};
#endif
