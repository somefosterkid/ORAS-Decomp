// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DCCE8_H
#define INCLUDE_UNK_MAIN_VTABLE_005DCCE8_H

#include "types.h"
#include "Unk_main_vtable_005DCC40.h"

struct Unk_DllTownmap_Window;
struct Unk_main_0045xxxxSlot;
class Unk_main_vtable_005DE3BC;
struct Unk_main_vtable_005DE400;
struct Unk_sub_00120D50;
// the view's layout system (+0x5c): only the slot called on release is known
struct Unk_main_vtable_005DCC80_Target {
    virtual void vf0();
    virtual void Release();
    Unk_main_vtable_005DE3BC **m_4;  // text buffers
    u8 m_unk8[0x14];
    Unk_main_0045xxxxSlot *m_1c;
    u8 m_unk20[8];
    Unk_main_vtable_005DE400 *m_28;  // message data
    u32 m_2c;
    Unk_sub_00120D50 *m_30;  // fills a text from another
};

// module code.bin; vtable of 12 slots
// RTTI: app::ui::UIView
//   base app::ui::UIResponder at +0x0 (Unk_main_vtable_005DCC40)
// Constructor code.bin:0x0033E184, destructors 0x0033E2D8 (D1) and 0x0033E290 (D0): slots 5,6 of its vtable.
struct Unk_main_vtable_005DE60C;
class Unk_main_vtable_005DCCE8 : public Unk_main_vtable_005DCC40 {
public:
    Unk_main_vtable_005DCCE8(void* a1, Unk_main_vtable_005DE60C *a2, Unk_main_vtable_005DE60C *a3);
    // slots 0-4 and 7 hold the base's functions; listed because the class tools count the slots in this text
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_main_vtable_005DCCE8();  // slots 5,6
    virtual bool vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    void ReleaseA();  // code.bin:0x0033E088, the layout system at +0x5c
    void ReleaseB();  // code.bin:0x0033DC80, the input at +0x58
    Unk_main_vtable_005DCCE8* m_34;  // the view itself
    u32 m_38;
    u32 m_3c;
    u32 m_40;  // +0x40, 1 fn
    Unk_main_vtable_005DCC40_List m_44;  // the children
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    union {
        u32 m_58;  // +0x58, used by the derived views' code (g6t827: was in their headers)
        void* m_input58;  // the same word: the input object (the game reads memory through it); older users still name the u32
    };
    union {
        Unk_main_vtable_005DCC80_Target* m_5c;  // +0x5c
        Unk_DllTownmap_Window* m_window5c;  // the same object as the town map view's code names it
        struct Unk_00362F5C* m_layout5c;    // the same object as code.bin:0x0033D7D8 creates and fills it
    };
    void* m_60;
    u8 m_64;
    u8 m_65;  // +0x65, 1 fn
    u8 m_66;  // +0x66, 1 fn
    u8 m_67;
    u8 m_68;  // +0x68, 1 fn
    u8 m_69;  // +0x69, 1 fn
    s8 m_6a;  // +0x6a, 1 fn
    u8 m_6b;  // +0x6b, 1 fn
    u8 m_6c;
    s32 m_70;  // +0x70, set to 0x10000 by the constructor
    // g6t827: ends at +0x74: the RTTI of every derived class puts its UIInputListener base there
    // (DllDialogCommon 00001248, DllGts, DllStartMenu, code.bin 005DCD38); the fields typeinfer had
    // seen past it belong to those derived classes.
};

// 32-bit layout: 0x74 bytes (constructor)
#endif
