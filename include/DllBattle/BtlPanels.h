// from lovinitvernon/oras-decomp (CC0), include/DllBattle/BattlePanels.h
#ifndef INCLUDE_DLLBATTLE_BTLPANELS_H
#define INCLUDE_DLLBATTLE_BTLPANELS_H

#include "DllBattle/Unk_DllBattle_vtable_000E5E8C.h"
#include "DllBattle/BtlEventHandlers.h"
#include "Unk_main_LytUtil.h"
#include "gfl/grp/RenderTargetController.h"

// The battle's bottom-screen panels that show pokemon and moves. A panel has one or more layouts; a function
// that shows something takes the layout and the number of a pane in it. Every class and field name is a guess.

struct Btl_String {
    u32 unk_0[5];
};

// the pokemon a panel shows in one of its places
struct Btl_PanelPoke {
    u16 m_species;
    u8 m_form;
    u8 m_sex;
    u8 m_4;
    s8 m_5;  // what value 2 of the pokemon reads
    u8 unk_6[2];
    u32 m_8;
};

struct Btl_Panel {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    // number value into a pane of the layout (digits, then two flags)
    virtual void setPaneNumber(gfl::grp::RenderTargetController* lyt, u32 pane, u32 value, u32 digits, u32 a, u32 b);
    app::util::LytUtil unk_4;
    u8 unk_C[0x10];
    void* unk_1C;
    u8 unk_20[0xc];
    u32 unk_2C;
    u8 unk_30[8];
    Unk_DllBattle_vtable_000E5E8C_Part* m_38;
    Btl_PanelPoke m_3c[12];
    u8 unk_CC[8];
};

// The panels that show one pokemon differ in where the pokemon and the layout are.
struct Btl_PanelF4 : Btl_Panel {
    u8 unk_D4[0xc];
    void* unk_E0;  // the layout
    u8 unk_E4[0x10];
    Unk_DllBattle_PokeParam* unk_F4;
};

struct Btl_PanelDC : Btl_Panel {
    Unk_DllBattle_PokeParam* unk_D4;
    u8 unk_D8[4];
    void* unk_DC;  // the layout
};

struct Btl_PanelE0Head {
    Unk_DllBattle_PokeParam* unk_D4;
    u32 unk_D8;
};
struct Btl_PanelE0 : Btl_Panel, Btl_PanelE0Head {
    u8 unk_DC[4];
    gfl::grp::RenderTargetController* unk_E0;  // the layout
};

struct Btl_PanelE8 : Btl_Panel {
    Unk_DllBattle_PokeParam* unk_D4;
    u8 unk_D8[4];
    u8 unk_DC;  // which name of the table it shows
    u8 unk_DD[0xb];
    void* unk_E8;  // the layout
};

struct Btl_PanelEC : Btl_Panel {
    u8 unk_D4[0x18];
    void* unk_EC;  // the layout
};

// the panes of one pokemon in a panel that shows several
struct Btl_PanelRow {
    u32 unk_0;   // all of it
    u32 unk_4;   // the picture
    u32 unk_8;   // the held item
    u8 unk_C;    // the HP bar
    u32 unk_10;  // the condition
    u32 unk_14;
    u32 unk_18;
};

struct Btl_Client {
    virtual void* v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual u32 v34();
    u8 unk_4[0xB8];
    u8 unk_BC;
};

struct Unk_main_Sheet0034CE9C;
struct Btl_MovePanel {
    Btl_Client* Client() const {
        if (unk_20 == 0) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        return unk_20;
    }

    void* unk_0;
    u8 unk_4[0x1c];
    Btl_Client* unk_20;
    u8 unk_24[0xb6];
    u8 unk_DA;  // the pokemon
    u8 unk_DB[0xb];
    u8 unk_E6;
    u8 unk_E7[0x15];
    Unk_main_Sheet0034CE9C* unk_FC;
};

extern "C" {
u32 f_DllBattle_00000508(void*, u32);
u32 f_DllBattle_00000828(void* data, u32 value);
u32 f_DllBattle_000009F8(u32 value, u32 max, u32 scale);
void f_DllBattle_00000A00(void* data, void* text);
u32 f_DllBattle_00000A08(void* data);
void* f_DllBattle_00001020(void* layout, u32 pane);
void f_DllBattle_000015E8(void*, void* layout, u32 pane);  // hides a pane
void f_DllBattle_000015F8(void*, void* layout, u32 pane);  // shows it
void* f_DllBattle_00001618(void*, u32 index);              // a text buffer
void f_DllBattle_00001658(void*, void* layout, u32 pane, void* text);
void f_DllBattle_00001668(Btl_String* string, u32, u32);
u32 f_DllBattle_000016A0(void* data);
u32 f_DllBattle_000016A8(void* data);
void f_DllBattle_000016B0(void*, void* layout, u32 pane, u32 shown);
void f_DllBattle_000016B8(void*, void* layout, u32 pane, void* strings, u32 id);
bool f_DllBattle_000016D0(void*);
void f_DllBattle_000016E8(void*, void* layout, u32 bar, u32, u32);
void f_DllBattle_000016F8(void*, void* layout, u32 bar, u32 value);
void f_DllBattle_00001700(void*, void* layout, u32 bar, u32);
void f_DllBattle_0005811C(Btl_Panel* panel, void* layout, u32, u32, u32);
void f_DllBattle_00058200(Btl_Panel* panel, void* layout, u32 pane, u32 status);
void f_DllBattle_00058278(Btl_Panel* panel, void* layout, u32 pane);
void f_DllBattle_000582DC(Btl_Panel* panel, void* layout, u32 pane, u32 value);
void f_DllBattle_00058344(Btl_Panel* panel, void* layout, u32 pane, u32 level, u32 hidden);
void f_DllBattle_000583B8(Btl_Panel* panel, u32 index, void* layout, u32 pane, void* data);
Unk_DllBattle_PokeParam* f_DllBattle_00061A04(void*, u8 pokemon);
void f_DllBattle_00064AAC(void* pane, u32, Btl_String* string);
}

#endif
