#ifndef INCLUDE_DLLPOKELIST_POKELISTWORK_H
#define INCLUDE_DLLPOKELIST_POKELISTWORK_H

#include "types.h"
#include "Unk_main_LytUtil.h"
#include "DllPokeList/PokeListLayoutView.h"

struct PokeListMsgData;
struct PokeListWordSet;
struct PokeListPopup;
struct PokeListSlotInfoView;
struct Unk_sub_main_0035123C_Arg0;

// the +0x8 owner of the work: 8C88 hands its +0x4 word to sub_DllPokeList_000005B4
struct PokeListWorkOwner {
    u32 unk_0;
    PokeListMsgData *m_4;
    PokeListWordSet *m_8;  // +0x8: the word set the time is written into (0xE4FC)
};

// the pane set at +0x14 of the work (sub_DllPokeList_0000029C / 000001CC / 000003E4 / 000006CC take its address)
struct PokeListPaneSet {
    app::util::LytUtil m_lyt;
    u8 unk_8[0x8];
    u32 m_10;
    u32 m_14;
    u8 unk_18[0x8];
    Unk_sub_main_0035123C_Arg0 *m_20;
    u8 unk_24[0x4];
};

// the mode record at +0x58 of the work (0x7BDC maps m_88 to a step result)
struct PokeListWorkMode {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();  // slot 9: what 0xEC90 runs first
    u8 unk_4[0x84];
    u32 m_88;
};

// the work area the PokeList cursor keeps at +0x24 (only the used offsets are known)
struct PokeListWork {
    u8 unk_0[0x4];
    struct PokeListPageState *m_4;  // +0x4: the page list state; handed to sub_DllPokeList_00009A10 with a page (0x54D0)
    PokeListWorkOwner *m_8;
    u8 unk_c[0x8];
    PokeListPaneSet m_14;
    PokeListLayoutView* m_3c;
    PokeListLayoutView* m_40;  // +0x40: the second view (8C88 drives its +0xc part like m_3c's)
    PokeListSlotInfoView *m_44;  // +0x44: the slot number view
    u8 m_48;
    u8 unk_49[0x9];
    u8 m_52[3];  // +0x52: row flags 8C88 copies from the setup record; [2] (+0x54) is also set to 1 by the OperatorBase::vf8 of the 12A84/12AB0/12ADC operators
    u8 unk_55[0x3];
    PokeListWorkMode* m_58;  // +0x58: also handed to sub_DllPokeList_00000484 (8A40, 8C88)
    PokeListPopup *m_5c;
};

extern "C" void* sub_00139C3C();
extern "C" int sub_00421684(void* a);
extern "C" int sub_0012C924(void* a);
extern "C" void sub_0033CA44(void* a);

#endif
