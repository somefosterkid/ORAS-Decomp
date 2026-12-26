#ifndef UNK_MAIN_VTABLE_005DC5F0_H
#define UNK_MAIN_VTABLE_005DC5F0_H

#include "types.h"
#include "Unk_StructorLayouts.h"

// a table of 9 (key, value) slots; key -1 = free
struct Unk_main_vtable_005DC5F0_Slot {
    s32 key;
    u32 value;
};

// the first base: a vtable and two words, nothing to destroy
class Unk_main_vtable_005DC5F0_Base {
public:
    Unk_main_vtable_005DC5F0_Base() : m_4(0), m_8(0) {}
    virtual ~Unk_main_vtable_005DC5F0_Base() {}
    u32 m_4;
    u32 m_8;
};
// the loader base stands at +0xc (the destructor stores both vtables, then runs ~Unk_main_vtable_005DC5AC)
class Unk_main_vtable_005DC5F0 : public Unk_main_vtable_005DC5F0_Base, public Unk_main_vtable_005DC5AC {
public:
    Unk_main_vtable_005DC5F0();
    virtual ~Unk_main_vtable_005DC5F0();
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();                    // clears every slot
    virtual u32 vf3(s32 key, u32 value);  // sets the value of a key (adding it); returns the old value

    Unk_main_vtable_005DC5F0_Slot m_slots[9];  // +0x218
    u8 m_260;  // fieldinfer: +0x260, 2 fn (asm)
    u8 m_261;  // fieldinfer: +0x261, 2 fn (asm)
    // sets the finished marks and hands the same state to the loader base
    void SetFinished(u8 state, u8 done) {
        m_260 = state;
        m_261 = done;
        SetState(state);
    }
    // what the destructor does before the bases go: once
    void Finalize() {
        // the early return, not "if (!m_261) {...}": the deleting destructor and the thunk differ (g6t8198)
        if (m_261) {
            return;
        }
        SetFinished(0, 1);
    }
};

#endif
