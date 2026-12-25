#ifndef UNK_MAIN_VTABLE_005DCC40_H
#define UNK_MAIN_VTABLE_005DCC40_H

#include "types.h"
#include "proto/sub_002FFAAC.h"

// RTTI: app::ui::UIResponder (base app::tool::ButtonManager::IButtonCallback at +0x0, never constructed on its own).
// 0x34 bytes: the constructor inlined in UIView's (code.bin:0x0033E184) writes +0x4..+0x31 before UIView's vptr store.
// Names guessed; only the offsets are the game's.

// What the responder owns: only the slot called on release is known.
class Unk_main_vtable_005DCC40_Owned {
public:
    virtual void vf0();
    virtual void Release();
};

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DCC40_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// the links of the list of a view's children, as typed nodes
struct Unk_main_vtable_005DCC40_Link {
    Unk_main_vtable_005DCC40_Link* m_next;
    Unk_main_vtable_005DCC40_Link* m_prev;
};

// list head of the responders and of the views: counted, both links of the end node at itself when empty
struct Unk_main_vtable_005DCC40_List {
    u32 m_count;
    Unk_main_vtable_005DCC40_Link m_end;
    Unk_main_vtable_005DCC40_List() : m_count(0) { m_end.m_prev = m_end.m_next = &m_end; }
};

// a view in its parent's list: the view itself stands in front of the two links (UIView +0x34)
class Unk_main_vtable_005DCCE8;
// what a responder keeps in its list: the owned object in front of the links
struct Unk_main_vtable_005DCC40_Entry {
    Unk_main_vtable_005DCC40_Owned* m_owned;
    Unk_main_vtable_005DCC40_Link m_link;
};
struct Unk_main_vtable_005DCC40_Owner {
    Unk_main_vtable_005DCCE8* m_owner;
};
struct Unk_main_vtable_005DCC40_Child : Unk_main_vtable_005DCC40_Owner, Unk_main_vtable_005DCC40_Link {};

class Unk_main_vtable_005DCC40 {
public:
    Unk_main_vtable_005DCC40();
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_main_vtable_005DCC40();  // slots 5,6
    static void operator delete(void *p) { sub_002FFAAC(p); }
    virtual bool vf7();  // slot 7
    Unk_main_vtable_005DCC40_List m_4;
    Unk_main_vtable_005DCC40_Owned* m_10;
    Unk_main_vtable_005DCC40_Owned* GetOwned() const;  // removed getter of m_10 (src/main/removed/Unk_main_vtable_005DCC40.cpp)
    Unk_main_vtable_005DCC40_Poly* m_14;
    // the input listener of the view: a derived view hands itself in
    void SetListener(class Unk_iface_app_ui_UIInputListener *l);  // removed setter of m_14 (src/main/removed/Unk_main_vtable_005DCC40.cpp)
    s32 m_18;  // the device handle the four below come from
    s32 m_1c;
    s32 m_20;
    s32 m_24;
    s32 m_28;
    u8 m_2c;
    u8 m_2d;
    u8 m_2e;
    u8 m_2f;
    u8 m_30;
    u8 m_31;
};

#endif
