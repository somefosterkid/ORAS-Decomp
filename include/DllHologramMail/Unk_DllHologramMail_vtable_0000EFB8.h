// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000EFB8_H
#define INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000EFB8_H

#include "types.h"

#include "Unk_main_vtable_005DCCE8.h"

// member released by the destructor through slot 6; only the slot is known
struct Unk_DllHologramMail_Window {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

// ...::IParentView: an app::ui::UIView with 8 bytes of its own (no destructor of its own seen)
class Unk_DllHologramMail_IParentView : public Unk_main_vtable_005DCCE8 {
public:
    u32 m_74;
    u32 m_78;
};

// ...::MailListViewListener, 7 slots
class Unk_DllHologramMail_MailListViewListener {
public:
    virtual void mf0();
    virtual void mf1();
    virtual void mf2();
    virtual void mf3();
    virtual void mf4();
    virtual void mf5();
    virtual void mf6();
};

// ...::HologramViewListener, 3 slots
class Unk_DllHologramMail_HologramViewListener {
public:
    virtual void hf0();
    virtual void hf1();
    virtual void hf2();
};

// module DllHologramMail; vtable of 21 slots
// RTTI: ...::NetworkParentView
//   base ...::IParentView at +0x0
//   base ...::MailListViewListener at +0x7c
//   base ...::HologramViewListener at +0x80
// secondary vptr at +0x7c (vtable DllHologramMail:0000F014, 7 slots)
// secondary vptr at +0x80 (vtable DllHologramMail:0000F038, 3 slots)
class Unk_DllHologramMail_vtable_0000EFB8 : public Unk_DllHologramMail_IParentView,
    public Unk_DllHologramMail_MailListViewListener, public Unk_DllHologramMail_HologramViewListener {
public:
    virtual ~Unk_DllHologramMail_vtable_0000EFB8();  // slots 5,6
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    u8 unk_84[0x4];
    Unk_DllHologramMail_Window *m_88;  // +0x88
    Unk_DllHologramMail_Window *m_8c;  // +0x8c
    void *m_90;  // +0x90
};

// 32-bit layout: at least 0xb6 bytes (highest member seen); allocation sites disagree or are absent
#endif
