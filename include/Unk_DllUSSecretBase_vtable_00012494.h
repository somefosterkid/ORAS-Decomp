#ifndef UNK_DLLUSSECRETBASE_VTABLE_00012494_H
#define UNK_DLLUSSECRETBASE_VTABLE_00012494_H
#include "types.h"
#include "Vec3.h"

#include <stddef.h>

class Unk_SBPiece;
class Unk_main_Heap;
extern "C" void *sub_DllUSSecretBase_000001C8(u32 size, Unk_main_Heap *heap);

// one cell of the secret base grid; its parts are deleted through their virtual destructor
class Unk_DllUSSecretBase_vtable_00012494 {
public:
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_DllUSSecretBase_000001C8(size, heap); }
    Unk_DllUSSecretBase_vtable_00012494() {}
    Unk_DllUSSecretBase_vtable_00012494(u8 state) : m_04(state), m_08(0) {
        m_0c.Set(0.0f, 0.0f, 0.0f);
        m_18.Set(0.0f, 0.0f, 0.0f);
        m_24.Set(0.0f, 0.0f, 0.0f);
        m_30 = 0;
        m_32 = 0;
        m_34 = 0;
        m_38 = 0;
        m_48 = 0;
        Unk_SBPiece **p = m_3c;
        for (u32 i = 0; i < 3; i++) *p++ = 0;
    }
    virtual ~Unk_DllUSSecretBase_vtable_00012494();
    void clear();   // DllUSSecretBase:0x81C8: deletes the parts, resets the state (the destructor's body)
    u8 m_04;
    u32 m_08;
    Vec3 m_0c;
    Vec3 m_18;
    Vec3 m_24;
    u16 m_30;
    u16 m_32;
    Unk_SBPiece *m_34;
    Unk_SBPiece *m_38;
    Unk_SBPiece *m_3c[3];
    u32 m_48;
};

#endif
