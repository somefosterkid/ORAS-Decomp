#ifndef INCLUDE_UNK_DLLBAG_BAGVIEW_H
#define INCLUDE_UNK_DLLBAG_BAGVIEW_H
#include "types.h"
#include "DllBag/Unk_DllBag_struct_000087AC.h"
class Unk_main_FadeStep_00365F90;
class Unk_main_Sheet0034CE9C;
struct Unk_main_struct_0034AE08;
// What app::bag::GraphicWork keeps at +0x58, as read by DllBag:0x0000B6E0. Names are offsets or guesses.
struct Unk_DllBag_BagViewListener {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
struct Unk_DllBag_BagViews {
    void *m_0;  // the arc the sheets are read from
    u8 unk_4[0x10];
    Unk_main_Sheet0034CE9C *m_14;
    Unk_main_struct_0034AE08 *m_18;
    Unk_main_Sheet0034CE9C *m_1c;
    u8 m_20;
    Unk_DllBag_BagViewListener *m_24;
};
struct Unk_DllBag_BagViewWork {
    Unk_DllBag_struct_000087AC *m_0;
    Unk_DllBag_BagViews *m_4;
    u8 unk_8[0x10];
    Unk_main_FadeStep_00365F90 *m_18;
    u8 m_1c;
    u8 unk_1D[0x2b];
    u32 m_48;
};
// 12-byte rows of the table DllBag:data_00015574
struct Unk_DllBag_BagViewPane {
    u32 m_0;
    u32 m_4;
    u32 m_8;
};
struct Unk_DllBag_BagViewPair {
    u32 m_0;
    u32 m_4;
};
struct Unk_DllBag_BagViewTable15000 {
    u32 m_0[7];
    Unk_DllBag_BagViewPair m_1c;
};
#endif
