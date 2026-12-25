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
// what +0x28 of the model object leads to (0x004CD104): 0x38-byte entries
struct Unk_DDA20_Entry {
    u8 m_0[0x34];
    s32 *m_34;
};
struct Unk_DDA20_Res {
    u8 m_0[0x40];
    Unk_DDA20_Entry *m_40;
};

struct Unk_main_0031F574_Obj;
// a counted list of objects (code.bin 0x00374DC8)
struct Unk_DDA20_ObjList {
    Unk_main_0031F574_Obj **m_0;
    u16 m_4;
};
struct Unk_DDA20_Source {
    u8 m_0[0x30];
    Unk_DDA20_ObjList *m_30;
};

class Unk_main_vtable_005DDA20 {
public:
    Unk_main_vtable_005DDA20();  // 0x00374E7C
    virtual ~Unk_main_vtable_005DDA20();
    u32 m_4;
    u32 m_8;
    void *m_c;  // +0xc, classgrow: game access sites
    void *m_10;  // +0x10, classgrow: game access sites
    u32 m_14;  // +0x14, passed on by code.bin 0x00374DC8
    u8 unk_18[0x4];
    void *m_1c;  // +0x1c, classgrow: game access sites
    u8 unk_20[0x8];
    Unk_DDA20_Res *m_28;
    u32 m_2c;
    u32 m_30;
    u32 m_34;
    u32 m_38;  // +0x38, classgrow: game access sites
    u32 m_3c;
    Unk_DDA20_Source *m_40;
    u32 m_44;
    u32 m_48;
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
