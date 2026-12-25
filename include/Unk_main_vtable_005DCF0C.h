// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DCF0C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DCF0C_H

#include "types.h"
#include "Unk_main_vtable_005DCE84.h"


#include "Unk_DList.h"
#include "main/Unk_sub_main_004E7328_Arg0.h"

// module code.bin; vtable of 8 slots
// RTTI: app::pss::pss_profile::PssProfileHistoryCategory (code.bin 0x00340E18 makes it)
//   base ...::PssProfileCategory at +0x0 (Unk_main_vtable_005DCE84)
class Unk_main_vtable_005DCF0C : public Unk_main_vtable_005DCE84 {
public:
    virtual ~Unk_main_vtable_005DCF0C();  // slots 0,1
    virtual void vf4(Unk_main_vtable_005DCDF8 *view, u32 layout, const Unk_main_ProfileTab *tab);  // slot 4
    virtual void vf5(Unk_main_vtable_005DCDF8 *view, u32 layout);  // slot 5
    virtual void vf6(Unk_main_vtable_005DCDF8 *view, u32 layout, const Vec3 *pos);  // slot 6
    virtual void vf7();  // slot 7
    u32 m_20;     // +0x20, 3 fn
    u8 unk_24[0x18];
    Unk_main_ProfileData *m_3c;  // +0x3c: the profile the lines are read from
    Unk_main_vtable_005DCF0C(const Unk_main_ProfileLinePos &pos, u32 height, s32 label, Unk_main_ProfileData *source)
        : Unk_main_vtable_005DCE84(pos, height, label), m_20(0), m_3c(source) {}
};

// 32-bit layout: at least 0x40 bytes (highest member seen); allocated with 0x40 in 0x00340E18
#endif
