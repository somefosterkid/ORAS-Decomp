#ifndef DLLTOWNMAP_UNK_DLLTOWNMAP_MENU_00005314_H
#define DLLTOWNMAP_UNK_DLLTOWNMAP_MENU_00005314_H
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F2E0.h"
struct Unk_DllWazaOmoidashi_List;
struct Unk_sub_003476E8_Arg0;
// the menu DllTownmap:0x00005314 steps (only the offsets and slots are the game's)
struct Unk_DllTownmap_Menu_00005314 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(s32 line);
    u32 m_4;
    Unk_DllTownmap_vtable_0000F2E0_Poly *m_8;  // open sub view (vf7: busy)
    u8 pad_c[0x18 - 0xc];
    Unk_sub_003476E8_Arg0 *m_18;
    Unk_DllWazaOmoidashi_List *m_1c;
};
#endif
