#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_00106E1C_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_00106E1C_H

#include "types.h"
#include "Unk_main_vtable_005DCC40.h"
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

class Unk_DllField_vtable_00106E1C : public Unk_main_vtable_005DCC40, public Unk_DllField_Interface74 {
public:
    virtual ~Unk_DllField_vtable_00106E1C();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(u32 a1, u32 a2);
    virtual bool Command(s32 id);  // slot 12: the override of Unk_DllField_Interface74::Command (its slot 2)
    virtual bool Poll(void* src);  // slot 13: the override of Unk_DllField_Interface74::Poll (its slot 6)
    virtual void vf14(u32 a1, u32 a2);
    u8 m_unk78[8];
    Unk_DllField_Releasable* m_80;
    u8 m_unk84[5];
    u8 m_89;
    u8 unk_8C[0x2a];  // typeinfer: highest offset the code touches
};

#endif
