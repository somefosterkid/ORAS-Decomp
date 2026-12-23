#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF36C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF36C_H
#include "types.h"
#include "Unk_main_vtable_005D47C0.h"
class Unk_main_vtable_005DF36C : public Unk_main_vtable_005D47C0 {
public:
    Unk_main_vtable_005DF36C(void* heap) : Unk_main_vtable_005D47C0(heap), m_18(heap), m_28(0) {}
    virtual ~Unk_main_vtable_005DF36C();  // slots 0,1
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5();
    void *m_18;
    u8 m_1c;
    u8 unk_1D[0xb];
    void *m_28;
    u8 unk_2C[0x2c];
};
#endif
