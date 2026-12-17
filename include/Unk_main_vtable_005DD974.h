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
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)
    virtual void vf2();  // slot 2 (typeinfer: vtable of 5 slots in the binary)
    virtual void vf3();  // slot 3 (typeinfer: vtable of 5 slots in the binary)
    virtual void vf4();  // slot 4 (typeinfer: vtable of 5 slots in the binary)

    u32 m_4;
    u32 m_8;
    u32 m_c;  // fieldinfer: +0xc, 4 fn (asm)
    u8 unk_10[0xc];
};

// released with sub_0037432C(this, 0)
class Unk_main_vtable_005DDA20 {
public:
    virtual ~Unk_main_vtable_005DDA20();
    u8 unk_4[0x48];  // typeinfer: object size from the allocation sites
};

// holds a handle at +0x48 (nonzero when live) released with sub_0050B314
class Unk_main_vtable_005DD990 {
public:
    virtual ~Unk_main_vtable_005DD990();
    virtual void vf2_();  // slot 2 (typeinfer: vtable of 5 slots in the binary)
    virtual void vf3_();  // slot 3 (typeinfer: vtable of 5 slots in the binary)
    virtual void vf4_();  // slot 4 (typeinfer: vtable of 5 slots in the binary)

    u8 m_unk4[0x48 - 4];
    u32 m_48;
    u8 unk_4C[0x4];  // typeinfer: highest offset the code touches
};

#endif
