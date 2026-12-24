#ifndef DLLTOWNMAP_TOWNMAPSPOTLIST_0000C9D8_H
#define DLLTOWNMAP_TOWNMAPSPOTLIST_0000C9D8_H
#include "types.h"

// Spot list of the town map (DllTownmap 0xC9D8). Only the offsets are the game's; the names are guesses.
class Unk_main_vtable_005DCC80_Target;
class Unk_DllTownmap_vtable_0000F340_Poly;
class Unk_DllTownmap_SpotWork;
class Unk_DllTownmap_SpotButtons;

class Unk_DllTownmap_SpotListener_0000C9D8 {
public:
    virtual void OnSelect(s32 handle);
};

struct Unk_DllTownmap_SpotEntry_0000C9D8 {
    u32 m_00;
    u8 unk_04[4];
    u16 m_08;
    u8 unk_0a[0x1E];
};

struct Unk_DllTownmap_SpotListHead_0000C9D8 {
    u8 unk_00[0x5C];
    Unk_main_vtable_005DCC80_Target* m_5c;
    u8 unk_60[0x18];
};

// secondary base at 0x78: the virtual that reaches 0xC9D8 gets this pointer
struct Unk_DllTownmap_SpotListPart_0000C9D8 {
    u32 unk_00;
};

struct Unk_DllTownmap_SpotList_0000C9D8 : public Unk_DllTownmap_SpotListHead_0000C9D8, public Unk_DllTownmap_SpotListPart_0000C9D8 {
    u8 unk_7c[4];
    Unk_DllTownmap_SpotWork* m_80;
    Unk_DllTownmap_SpotButtons* m_84;
    u8 unk_88[0x1C];
    s32 m_a4;
    u8 unk_a8[0x10];
    Unk_DllTownmap_SpotEntry_0000C9D8 m_spots[31];
    u8 unk_590[6];
    u16 m_596;
    u8 unk_598[0x14];
    Unk_DllTownmap_SpotListener_0000C9D8* m_5ac;
    Unk_DllTownmap_vtable_0000F340_Poly* m_5b0;
};
#endif
