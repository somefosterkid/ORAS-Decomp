#ifndef INCLUDE_DLLTOWNMAP_TOWNMAPLISTENERS_H
#define INCLUDE_DLLTOWNMAP_TOWNMAPLISTENERS_H

#include "types.h"

// The interfaces the town map view (vtable DllTownmap:0000F1A4) implements after UIView, one per secondary
// vtable (+0x74 .. +0x90). Only the slot counts are the game's (vtable sizes); the names are offsets.
struct Unk_DllTownmap_Listener74 {
    virtual void l74_0();
    virtual void l74_1();
    virtual void l74_2();
};
struct Unk_DllTownmap_Listener78 {
    virtual void l78_0();
    virtual void l78_1();
    virtual void l78_2();
    virtual void l78_3(s32 spot);  // slot 3: a spot of the map was chosen (-1 = none)
};
struct Unk_DllTownmap_Listener7C {
    virtual void l7c_0(s32 a1);
    virtual void l7c_1(u32 a1);
};
struct Unk_DllTownmap_Listener80 {
    virtual void l80_0(s32 a1);
};
struct Unk_DllTownmap_Record0035E938 {
    s32 m_id;
    u8 pad_4[0x18];
};
struct Unk_DllTownmap_Listener84 {
    virtual void l84_0(const Unk_DllTownmap_Record0035E938 *record);
};
struct Unk_DllTownmap_Listener88 {
    virtual void f_00002E70(u32 n);
};
struct Unk_DllTownmap_Listener8C {
    virtual void l8c_0();
};
struct Unk_DllTownmap_Listener90 {
    virtual void l90_0();
};

#endif
