#ifndef UNK_MAIN_VTABLE_005DD974_H
#define UNK_MAIN_VTABLE_005DD974_H

#include "types.h"

extern void sub_0018014C(void *obj, u32 arg);
extern void sub_0037432C(void *obj, u32 arg);
#include "proto/sub_0050B314.h"

// owns a sub-object at +8 that is released with sub_0018014C
class Unk_main_vtable_005DD974 {
public:
    virtual ~Unk_main_vtable_005DD974();
    virtual void vf2();  // slot 2 (typeinfer: vtable of 5 slots in the binary)
    virtual void vf3();  // slot 3 (typeinfer: vtable of 5 slots in the binary)
    virtual void vf4();  // slot 4 (typeinfer: vtable of 5 slots in the binary)

    static void operator delete(void*) {}  // empty: slot 1 only runs the destructor body

    u32 m_4;
    u32 m_8;
    u32 m_c;  // fieldinfer: +0xc, 4 fn (asm)
    void *m_10;  // +0x10, classgrow: game access sites
    u32 m_14;  // +0x14, classgrow: game access sites
    u8 unk_18[0x4];
};

// released with sub_0037432C(this, 0)
class Unk_main_vtable_005DDA20 {
public:
    virtual ~Unk_main_vtable_005DDA20();
    u8 unk_4[0x8];
    void *m_c;  // +0xc, classgrow: game access sites
    void *m_10;  // +0x10, classgrow: game access sites
    u8 unk_14[0x8];
    void *m_1c;  // +0x1c, classgrow: game access sites
    u8 unk_20[0x8];
    s32 m_28;  // +0x28, classgrow: game access sites
    u8 unk_2C[0xc];
    u32 m_38;  // +0x38, classgrow: game access sites
    u8 unk_3C[0x10];
};

// holds a handle at +0x48 (nonzero when live) released with sub_0050B314
class Unk_main_vtable_005DD990 {
public:
    virtual ~Unk_main_vtable_005DD990();
    virtual void vf2_();  // slot 2 (typeinfer: vtable of 5 slots in the binary)
    virtual void vf3_();  // slot 3 (typeinfer: vtable of 5 slots in the binary)
    virtual void vf4_();  // slot 4 (typeinfer: vtable of 5 slots in the binary)

    static void operator delete(void*) {}  // empty: slot 1 only runs the destructor body

    u8 m_unk4[0x48 - 4];
    u32 m_48;
    u32 m_4c;  // +0x4c, classgrow: game access sites
};

#endif
