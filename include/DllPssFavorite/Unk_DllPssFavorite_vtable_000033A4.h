#ifndef DLLPSSFAVORITE_UNK_DLLPSSFAVORITE_VTABLE_000033A4_H
#define DLLPSSFAVORITE_UNK_DLLPSSFAVORITE_VTABLE_000033A4_H
#include "types.h"

#include "DllPssFavorite/Unk_DllPssFavorite_vtable_000033D0.h"

// Names are guesses; only the offsets and slots are the game's.
struct Unk_DllPssFavorite_000033A4_Obj {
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

struct Unk_DllPssFavorite_000033A4_State {
    u8 unk_0[4];
    Unk_DllPssFavorite_000033A4_Obj* m_obj4;
    u8 unk_8[0x18];
    void** m_ref20;
};

struct Unk_DllPssFavorite_vtable_000033A4 : Unk_DllPssFavorite_vtable_000033D0 {
    virtual ~Unk_DllPssFavorite_vtable_000033A4();
    virtual u32 vf3();
    virtual void vf6_();  // slot 6 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf7_();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8_();  // slot 8 (typeinfer: vtable of 9 slots in the binary)
    u32 m_value20;
    Unk_DllPssFavorite_000033A4_State* m_state24;
};

#endif
