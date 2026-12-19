#ifndef UNK_MAIN_VTABLE_005DCC80_H
#define UNK_MAIN_VTABLE_005DCC80_H
#include "types.h"

// Guessed layout: only the offsets are the game's.
struct Unk_main_vtable_005DCC80_Target;

// the object at +0x78: told the table index of an id
struct Unk_main_vtable_005DCC80_Listener {
    virtual void vf0();
    virtual void vf1(u8 index);
    virtual void vf2(u8 index);
};

struct Unk_main_vtable_005DCC80 {
    virtual ~Unk_main_vtable_005DCC80();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u32 id);
    virtual void vf10(u32 id);
    virtual void vf11(u32 a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16, f32 f17, f32 f18);  // slot 11 (typeinfer: vtable of 15 slots in the binary)
    virtual void vf12();  // slot 12 (typeinfer: vtable of 15 slots in the binary)
    virtual void vf13();  // slot 13 (typeinfer: vtable of 15 slots in the binary)
    virtual void vf14();  // slot 14 (typeinfer: vtable of 15 slots in the binary)
    u8 unk_4[0x29];
    u8 m_2d;  // +0x2d, classgrow: game access sites
    u8 unk_2E[0x2a];
    u32 m_param58;
    Unk_main_vtable_005DCC80_Target* m_target5C;
    u8 unk_60[0x18];
    Unk_main_vtable_005DCC80_Listener* m_listener78;
    u8 unk_7C[0x8];  // RTTI: the next base of the derived classes starts at +0x84
    u8 unk_84[0x32];  // typeinfer: highest offset the code touches
};

// 46 entries of five words (the table at data_00580400)
struct Unk_main_Entry5 {
    u32 m_id;
    u32 m_unk[4];
};
extern "C" const Unk_main_Entry5 data_00580400[46];
#endif
