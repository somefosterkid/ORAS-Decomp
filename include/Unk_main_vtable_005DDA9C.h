#ifndef UNK_MAIN_VTABLE_005DDA9C_H
#define UNK_MAIN_VTABLE_005DDA9C_H

#include "types.h"
#include "Unk_main_vtable_00394884.h"

void* sub_00126174(void* p);                       // code.bin: bx lr (inlined by the linker)

// a position passed by value to slot 22; the game stores its middle word as an integer 0
struct Unk_main_CameraPos {
    f32 x;
    s32 y;
    f32 z;
};

// Resource holder: owns a few polymorphic parts and one plain block.
// Names are guesses; the offsets are the game's.
class Unk_main_vtable_005DDA9C : public Unk_main_vtable_00394884 {
public:
    virtual ~Unk_main_vtable_005DDA9C();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();   // 0x37849C: release everything
    virtual void vf5(u32 a1);  // slot 5 (typeinfer: vtable of 27 slots in the binary)
    virtual void vf6();  // slot 6 (typeinfer: vtable of 27 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 27 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 27 slots in the binary)
    virtual void vf9();  // slot 9 (typeinfer: vtable of 27 slots in the binary)
    virtual void vf10();  // slot 10 (typeinfer: vtable of 27 slots in the binary)
    virtual void vf11(void *a1, void *a2, void *a3, u32 a4, const struct Unk_DllSkyTrip_SetupOpt *a5);  // slot 11
    virtual void vf12();  // slot 12 (typeinfer: vtable of 27 slots in the binary)
    virtual void vf13(u32 a1);  // slot 13 (typeinfer: vtable of 27 slots in the binary)
    virtual void vf14(u32 a1);  // slot 14 (typeinfer: vtable of 27 slots in the binary)
    virtual void vf15(u32 a1, u32 a2);  // slot 15 (typeinfer: vtable of 27 slots in the binary)
    virtual void vf16(u32 a1);  // slot 16 (typeinfer: vtable of 27 slots in the binary)
    virtual void vf17(f32 f0, f32 f1, f32 f2);  // slot 17 (typeinfer: vtable of 27 slots in the binary)
    virtual void vf18();  // slot 18 (typeinfer: vtable of 27 slots in the binary)
    virtual void vf19();  // slot 19 (typeinfer: vtable of 27 slots in the binary)
    virtual void vf20(u32 a1);  // slot 20 (typeinfer: vtable of 27 slots in the binary)
    virtual u8* vf21();  // returns the camera node's state block (raw bytes; no class known yet)  // slot 21 (typeinfer: vtable of 27 slots in the binary)
    virtual void vf22(u32 a1, u32 a2, u32 a3, Unk_main_CameraPos pos, f32 a4, f32 a5);  // slot 22 (called by 0x003781C4)
    virtual void vf23(u32 a1, u32 a2, u32 a3, f32 a4, f32 a5);  // slot 23 (typeinfer: vtable of 27 slots in the binary)
    virtual void vf24(u32 a1, u32 a2, u32 a3);  // slot 24 (typeinfer: vtable of 27 slots in the binary)
    virtual void vf25(u32 a1, u32 a2, u32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, s32 a10);  // slot 25 (typeinfer: vtable of 27 slots in the binary)
    virtual void vf26(u32 a1, u32 a2, u32 a3);  // slot 26 (typeinfer: vtable of 27 slots in the binary)

    u32 m_90;
    Unk_Deletable* m_94;
    Unk_Deletable* m_98;
    Unk_Deletable* m_9c;
    void* m_a0;
    f32 m_a4;
    f32 m_a8;
    u32 m_ac;
};

#endif
