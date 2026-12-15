#ifndef UNK_DLLSANGOZUKAN_VTABLE_00030CB4_H
#define UNK_DLLSANGOZUKAN_VTABLE_00030CB4_H

#include "types.h"

void f_DllSangoZukan_000003E8(void* object, int value);

// Guessed class: only the offsets are the game's. Slots 0 to 14 of the vtable.
struct Unk_DllSangoZukan_vtable_00030CB4 {
    virtual ~Unk_DllSangoZukan_vtable_00030CB4();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual int vf9();
    virtual void vf10();
    virtual int vf11();
    virtual int vf12();
    virtual int vf13();
    virtual int vf14();
    u8 m_index;  // +4: steps through twelve values
    u8 unk_5[0x1B];
    void* m_object20;
};

#endif
