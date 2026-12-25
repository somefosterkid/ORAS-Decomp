#ifndef MAIN_UNK_MAIN_VTABLE_005DEB68_H
#define MAIN_UNK_MAIN_VTABLE_005DEB68_H

#include "types.h"
#include "main/Unk_main_Base003BD3B0.h"

// The names are guesses; the vtable at +0 and the layout are the game's.
struct Unk_main_vtable_005DEC34_Poly;

class Unk_main_Tag005DE818 {
public:
    virtual bool vf0(const Unk_main_Tag005DE818 *other);  // slot 0 (0x0056DE60 calls it on the static tag)
};

// same shape, vtable 0x005DE824; built on first use by 0x004D42F0 (g6t4307)
class Unk_main_Tag005DE824 {
public:
    virtual void vf0();
};

// pead::Heap: base pead::IDisposer at +0 (g6t958: its D1/D0 0x003BB1D4/0x003BB1B0 destroy the disposer member at +0x50
// and run the IDisposer destructor)
class Unk_main_vtable_005DEB68 : public Unk_main_Base003BD3B0 {
public:
    virtual ~Unk_main_vtable_005DEB68();  // slots 0,1
    virtual bool IsTag(const Unk_main_Tag005DE818* tag);
    virtual const Unk_main_Tag005DE818* GetTag();
    virtual void vf4();  // slot 4 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf5();  // slot 5 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf6();  // slot 6 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf9();  // slot 9 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf10();  // slot 10 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf11();  // slot 11 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf12();  // slot 12 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf13();  // slot 13 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf14();  // slot 14 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf15();  // slot 15 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf16();  // slot 16 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf17();  // slot 17 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf18();  // slot 18 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf19();  // slot 19 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf20();  // slot 20 (typeinfer: vtable of 22 slots in the binary)
    virtual void vf21();  // slot 21 (typeinfer: vtable of 22 slots in the binary)
    u32 m_8;
    u32 m_c;
    u8 unk_10[0x8];
    void *m_18;
    u32 m_1c;
    Unk_main_vtable_005DEC34_Poly *m_20;
    u8 unk_24[0x1c];
    u32 m_40;
    u8 unk_44[0x4];
    u32 m_48;
    s8 m_4c;
    u8 unk_4D[0x3];
    Unk_main_Disposer005DE9BC m_50;  // +0x50

    static inline Unk_main_Tag005DE818* Tag() {
        static Unk_main_Tag005DE818 s_tag;
        return &s_tag;
    }
};

#endif
