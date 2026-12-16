#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_00107604_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_00107604_H

#include "types.h"

// Names are guesses; only the offsets and vtable slots are the game's.
struct Unk_DllField_TypeInfo {
    const Unk_DllField_TypeInfo* m_parent;
};
extern const Unk_DllField_TypeInfo g_DllField_TypeInfo2B2D82;

struct Unk_DllField_Base {
    virtual ~Unk_DllField_Base();
    virtual const Unk_DllField_TypeInfo* GetTypeInfo() = 0;  // slot 2
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual Unk_DllField_Base* vf9() = 0;
    virtual void vf10() = 0;
    virtual void vf11() = 0;
    virtual void vf12() = 0;
    virtual void vf13() = 0;
    virtual void vf14() = 0;
    virtual void vf15() = 0;
    virtual void vf16() = 0;
    virtual void vf17() = 0;
    virtual void vf18() = 0;
    virtual void vf19() = 0;
    virtual void vf20() = 0;
    virtual Unk_DllField_Base* vf21() = 0;
    u8 m_unk04[0x90];
    Unk_DllField_Base* m_child94;
    u8 m_unk98[0x168];
};

struct Unk_DllField_vtable_00107604 : Unk_DllField_Base {
    virtual ~Unk_DllField_vtable_00107604();
    virtual void vf22(u32 a1, u32 a2, u32 a3);  // slot 22 (typeinfer: vtable of 28 slots in the binary)
    virtual void vf23(u32 a1, u32 a2, u32 a3);  // slot 23 (typeinfer: vtable of 28 slots in the binary)
    virtual void vf24(u32 a1, u32 a2, u32 a3);  // slot 24 (typeinfer: vtable of 28 slots in the binary)
    virtual void vf25(u32 a1, u32 a2, u32 a3);  // slot 25 (typeinfer: vtable of 28 slots in the binary)
    virtual void vf26(u32 a1, u32 a2, u32 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);  // slot 26 (typeinfer: vtable of 28 slots in the binary)
    virtual void vf27();  // slot 27 (typeinfer: vtable of 28 slots in the binary)
};

void f_DllField_00089030(Unk_DllField_vtable_00107604* self);

#endif
