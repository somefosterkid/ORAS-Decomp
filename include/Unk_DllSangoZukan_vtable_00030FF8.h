#ifndef UNK_DLLSANGOZUKAN_VTABLE_00030FF8_H
#define UNK_DLLSANGOZUKAN_VTABLE_00030FF8_H
#include "types.h"
#include "nw/lyt/Material.h"
#include "MemberRecords.h"

#include "Unk_ZukanLink.h"
#include "DllSangoZukan/Unk_DllSangoZukan_ItemList.h"
#include "DllSangoZukan/Unk_DllSangoZukan_00020288.h"
#include "nw/lyt/Pane.h"

class Unk_WidgetList;

// three words at +0x674: a state and its step
struct Unk_DllSangoZukan_State674 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    void Set(s32 v) { m_4 = 0; m_0 = v; m_8 = 0; }
};

// an entry of the array at +0x1c (DllSangoZukan 0x00011F4C counts those with either flag set)
struct Unk_DllSangoZukan_Entry20 {
    u8 unk_0[0x10];
    u8 m_10;
    u8 m_11;
    u8 unk_12[0xE];
};

// the object owned at +0x62c, deleted through its virtual destructor; nothing else is known
struct Unk_DllSangoZukan_Part62C {
    virtual ~Unk_DllSangoZukan_Part62C();
};

// 0x14-byte rows at +0x13a of the class below
struct Unk_DllSangoZukan_Rec13A {
    u8 unk_0[0x6];
    u16 m_6;
    u8 m_8;
    u8 unk_9[0xb];
};

struct Unk_DllSangoZukan_Screen;  // DllSangoZukan/Unk_DllSangoZukan_ScreenSelector.h

// the object at +0x610: only its third virtual slot is called
struct Unk_DllSangoZukan_Part610 {
    virtual ~Unk_DllSangoZukan_Part610();
    virtual void vf2();
};
struct Unk_DllSangoZukan_MenuWork {
    u8 unk_0[0xc];
    s32 m_c;  // +0xc: returned by 0x00018E38
};
// the object at +0x630 (the menu the items of 0x000201B0 are made in)
struct Unk_DllSangoZukan_Menu630 {
    virtual ~Unk_DllSangoZukan_Menu630();
    virtual void vf2();
    u8 unk_4[0x1c];
    Unk_DllSangoZukan_MenuWork *m_20;
};

// Guessed class: only the offsets are the game's. Slots 0 and 1 are the destructors.
struct Unk_DllSangoZukan_vtable_00030FF8 {
    virtual ~Unk_DllSangoZukan_vtable_00030FF8();
    virtual int vf2();
    virtual int vf3();
    virtual int vf4();
    virtual int vf5();
    virtual int vf6();
    virtual int vf7();
    virtual int vf8();
    virtual int vf9();
    virtual nw::lyt::Material *vf10(u32 index);  // slot 10 (+0x28)
    virtual int vf11();
    virtual int vf12();
    virtual int vf13();
    virtual int vf14();
    virtual int vf15();
    virtual int vf16();
    u8 m_index;  // +4: steps through twelve values
    u8 unk_5[0x3];
    u32 m_8;  // fieldinfer: +0x8, 2 fn (asm)
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // +0x10, classgrow: game access sites
    u32 m_14;  // +0x14, classgrow: game access sites
    Unk_ZukanLink* m_link18;  // +0x18
    Unk_DllSangoZukan_Entry20 *m_entries;  // +0x1c, m_10 entries of 0x20 bytes
    u32 m_20;  // +0x20, classgrow: game access sites
    u32 m_24;  // +0x24, classgrow: game access sites
    u8 unk_28[0x4];
    void *m_2c;  // +0x2c, classgrow: game access sites  // fieldinfer: was u32, 1 fn (asm)
    u32 m_30;  // +0x30, classgrow: game access sites
    void *m_34;  // +0x34: a layout
    void *m_38;  // +0x38: a layout
    void *m_3c;  // +0x3c, classgrow: game access sites
    nw::lyt::Pane *m_40;  // +0x40
    void *m_44;  // fieldinfer: +0x44, 2 fn (asm)
    nw::lyt::Pane *m_48;  // +0x48
    Unk_Rec_DllSangoZukan_vtable_00030FF8_4C m_4c;  // fieldinfer: +0x4c, 2 fn (membertypes: game copies 3 words as one object)
    u8 unk_58[0xe0];
    // two views of the rows from +0x138: the records 0x00012A08 reads and the items 0x000201B0 shows
    union Rows {
        struct {
            u8 unk_138[0x2];
            Unk_DllSangoZukan_Rec13A m_13a[60];  // +0x13a, indexed by m_5ec
        } m_records;
        struct {
            s16 m_138;  // item count
            u8 unk_13a[0x6];
            Unk_DllSangoZukan_Item m_140[59];
        } m_items;
    } m_rows;
    s16 m_5ec;
    u8 unk_5ee[0x22];
    Unk_DllSangoZukan_Part610 *m_610;
    Unk_Rec_DllSangoZukan_vtable_00030FF8_4C m_614;  // fieldinfer: +0x614, 2 fn (membertypes: game copies 3 words as one object)
    u8 unk_620[0xc];
    Unk_DllSangoZukan_Part62C *m_62c;  // +0x62c, owned: the destructor deletes it
    Unk_DllSangoZukan_Menu630 *m_630;
    Unk_DllSangoZukan_Screen *m_634;
    u8 unk_638[0xc];
    s32 m_644;
    Unk_DllSangoZukan_Obj648 *m_648;
    u8 unk_64c[0x10];
    u32 m_clear65C;  // +0x65C
    s32 m_660;
    u8 unk_664[0x4];
    s32 m_668;
    u8 unk_66c[0x2];
    bool m_66e;
    u8 unk_66f[0x5];
    Unk_DllSangoZukan_State674 m_674;
    bool m_680;
    u8 unk_681[0xb];
    s32 m_68c;
    u8 unk_690[0x8];
    Unk_DllSangoZukan_00020288_Screen *m_698;
    Unk_WidgetList *m_69c;  // +0x69c, the widgets 0x00021F2C sets the modes of
    u8 unk_6a0[0xc];
    Unk_DllSangoZukan_Obj6AC *m_6ac;
};

#endif
