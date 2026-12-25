#ifndef UNK_MAIN_VTABLE_005DBED8_H
#define UNK_MAIN_VTABLE_005DBED8_H

#include "types.h"
#include "Unk_DList.h"
#include "nw/lyt/Material.h"


// 16-byte output buffer filled by sub_00166440. The name and layout are guesses.
struct Unk_Buf16 {
    u8 m_00[0x10];
};

// Virtual slots in vtable order (slot N is at +4*N). Names of unread slots are guesses.
struct Unk_main_vtable_005DBED8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 a1, u32 a2);
    virtual s32 vf3(u32 a1);
    virtual nw::lyt::AnimTransform *vf4();  // makes an empty animation transform
    virtual void vf5(u32 a1, u32 a2);
    virtual void vf6(Unk_Buf16* out, u32 a2);
    virtual void vf7(u32 a1);  // slot 7 (typeinfer: vtable of 18 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 18 slots in the binary)
    virtual void vf9();  // slot 9 (typeinfer: vtable of 18 slots in the binary)
    virtual void vf10();  // slot 10 (typeinfer: vtable of 18 slots in the binary)
    virtual void vf11();  // slot 11 (typeinfer: vtable of 18 slots in the binary)
    virtual void vf12();  // slot 12 (typeinfer: vtable of 18 slots in the binary)
    virtual void vf13();  // slot 13 (typeinfer: vtable of 18 slots in the binary)
    virtual void vf14();  // slot 14 (typeinfer: vtable of 18 slots in the binary)
    virtual void vf15(u32 a1);  // slot 15 (typeinfer: vtable of 18 slots in the binary)
    virtual void vf16(u32 a1);  // slot 16 (typeinfer: vtable of 18 slots in the binary)
    virtual void vf17(u32 a1, u32 a2);  // slot 17 (typeinfer: vtable of 18 slots in the binary)
    Unk_DList m_animTransList;  // +0x4, the end node follows at +0x8
    u32 m_8;  // +0x8, classgrow: game access sites
    u32 m_c;  // +0xc, classgrow: game access sites
    s32 m_10;  // +0x10, landlint_m2c owner fold
    u32 m_14;  // fieldinfer: +0x14, 3 fn (asm)
    f32 m_18;  // +0x18, classgrow: game access sites
    f32 m_1c;  // +0x1c, classgrow: game access sites
};

void sub_00166440(Unk_Buf16* out);

#endif
