#ifndef DLLBOX_UNK_DLLBOX_0001C81C_H
#define DLLBOX_UNK_DLLBOX_0001C81C_H
#include "types.h"
// Guessed layouts; only the offsets and the vtable slot are the game's.
struct Unk_DllBox_Child1C81C {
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
struct Unk_DllBox_Obj1C81C {
    u8 unk_00[0x10];
    void* m_10;
    u8 unk_14[4];
    void* m_18;
    void* m_1c;
    u8 unk_20[8];
    Unk_DllBox_Child1C81C* m_28;
};
#endif
