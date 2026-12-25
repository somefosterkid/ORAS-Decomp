#ifndef DLLPSSCONFIG_UNK_DLLPSSCONFIG_VTABLE_0000236C_H
#define DLLPSSCONFIG_UNK_DLLPSSCONFIG_VTABLE_0000236C_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_00106E1C.h"

// The view opened over the config screen (m_7c). Names guessed; only the slot offsets are the game's.
class Unk_DllPssConfig_Window {
public:
    virtual void vf0();   // slot 0, pad button 0x40 (Poll)
    virtual void vf1();   // slot 1, Command 0xE with no selection
    virtual void vf2();                 // slot 2, InputState: item 6
    virtual void vf3(s32 busy);         // slot 3, InputState: item 4
    virtual void vf4(s32 busy);         // slot 4, InputState: item 5
    virtual void vf5();                 // slot 5, InputState: item 1
    virtual void vf6();                 // slot 6, InputState: item 2
    virtual void vf7();                 // slot 7, InputState: item 3
    virtual bool vf8();   // slot 8, Command 0x7B
};

// The same layout as Unk_DllField_vtable_00106E1C (written by tools/g6/genfamily.py --classes:
// a family sibling's class, its functions matched with this class's values).
class Unk_DllPssConfig_vtable_0000236C : public Unk_main_vtable_005DCCE8, public Unk_DllField_Interface74 {
public:
    virtual ~Unk_DllPssConfig_vtable_0000236C();
    virtual bool vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(u32 a1, u32 a2);
    virtual bool Command(s32 id);  // slot 12: the override of Unk_DllField_Interface74::Command (its slot 2)
    virtual bool Poll(void* src);  // slot 13: the override of Unk_DllField_Interface74::Poll (its slot 6)
    virtual bool InputState(void *src, bool busy);  // slot 14: overrides Unk_DllField_Interface74 (its slot 0)
    u8 m_78;  // +0x78, Poll's busy flag (DllPssConfig:0x00000B6C)
    u8 m_79;  // +0x79, Poll: a selection is active
    u8 m_7a;  // +0x7A, Poll: the selected item (0..6)
    u8 m_7b;
    Unk_DllPssConfig_Window* m_7c;  // +0x7C, slot 0 called by Poll
    Unk_DllField_Releasable* m_80;
    u32 m_84;  // +0x84, classgrow: game access sites
    u8 m_unk88[0x1];
    u8 m_89;
    u8 unk_8C[0x2a];  // typeinfer: highest offset the code touches
};

#endif
