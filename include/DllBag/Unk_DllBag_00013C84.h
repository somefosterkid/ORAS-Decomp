#ifndef DLLBAG_UNK_DLLBAG_00013C84_H
#define DLLBAG_UNK_DLLBAG_00013C84_H
#include "types.h"
// Guessed layouts; only the offsets and the vtable slot are the game's.
struct Unk_DllBag_Child13C84 {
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
struct Unk_DllBag_Obj13C84 {
    u8 unk_00[4];
    void* m_04;
    u8 unk_08[4];
    void* m_0c;
    void* m_10;
    u8 unk_14[8];
    void* m_1c;
    u8 unk_20[4];
    Unk_DllBag_Child13C84* m_24;
};
#endif
