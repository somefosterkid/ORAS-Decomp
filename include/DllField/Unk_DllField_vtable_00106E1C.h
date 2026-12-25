#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_00106E1C_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_00106E1C_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "DllField/Unk_DllField_vtable_00106DFC.h"

// Second polymorphic base at +0x74 (RTTI: app::ui::UIInputListener; 7 slots in the derived classes' secondary
// vtables). Names guessed; only the offsets are the game's. Slot 2 is Command, slot 6 Poll; the derived overrides (primary-vtable
// slots 12 and 13) get
// _ZThn116_ thunks (DllField:0x000E90A4 for 106E1C).
class Unk_DllField_Interface74 {
public:
    virtual bool InputState(void *src, bool busy);  // slot 0
    virtual void if1();
    virtual bool Command(s32 id);  // slot 2
    virtual void if3();
    virtual void if4();
    virtual void if5();
    virtual bool Poll(void* src);  // slot 6
};

class Unk_main_vtable_005DD490;

// one button of a view: its command id (0x10, 0x16, 0x38, ..), then six panes
struct Unk_DllField_Row_000FD7E4 {
    s32 m_0[7];
};

// 0x8c bytes (DllField:0x00010F78 allocates it)
class Unk_DllField_vtable_00106E1C : public Unk_main_vtable_005DCCE8, public Unk_DllField_Interface74 {
public:
    // the messages of the buttons, passed by value (DllField:0x00010F78 copies them out of its request)
    struct Messages {
        u32 m_0;
        u32 m_4;
        u32 m_8;
    };
    Unk_DllField_vtable_00106E1C(Unk_main_vtable_005DD490 *res, s32 a2, s32 a3, s32 a4, Messages messages, u8 kind);  // DllField:0x000117D0
    virtual ~Unk_DllField_vtable_00106E1C();
    virtual bool vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(u32 a1, u32 a2);
    virtual bool Command(s32 id);  // slot 12: the override of Unk_DllField_Interface74::Command (its slot 2)
    virtual bool Poll(void* src);  // slot 13: the override of Unk_DllField_Interface74::Poll (its slot 6)
    virtual void vf14(u32 a1, u32 a2);
    // the parts of the constructor
    void PlayAnim(u32 n);
    void StartAnim(const u32 &n);
    void LoadWindow(Unk_main_vtable_005DD490 *res, s32 a2, s32 a3, s32 a4, const s32 &last);
    void LoadConfirmWindow(Unk_main_vtable_005DD490 *res, s32 a2, s32 a3, s32 a4, const s32 &last);
    void CheckLayout();
    void SetupButtons(Unk_main_vtable_005DD490 *res);
    void SetupConfirmButtons(Unk_main_vtable_005DD490 *res);
    void HideButton(s32 id);
    Unk_main_vtable_005DD490 *m_res;  // +0x78, the constructor's resource argument
    u32 m_7c;  // no method seen touching it
    Unk_DllField_Releasable* m_80;  // the object that made the view (DllField:0x00010F78 stores itself)
    u32 m_84;  // +0x84, the animation running
    u8 m_kind;  // +0x88, which buttons and texts it shows (2..6)
    u8 m_89;
};

#endif
