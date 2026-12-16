// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DDF5C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DDF5C_H

#include "types.h"
#include "Unk_main_vtable_005DE1FC.h"

class Unk_main_vtable_005E1930;

// module code.bin; vtable of 22 slots
// base object Unk_main_vtable_005DE1FC at +0x0 (its constructor is called on this before the vptr store)
// RTTI: gfl::grp::g3d::Camera; base gfl::grp::g3d::SceneNode at +0x0 (Unk_main_vtable_005DE1FC)
class Unk_main_vtable_005DDF5C : public Unk_main_vtable_005DE1FC {
public:
    Unk_main_vtable_005DDF5C();  // ctor code.bin:003947B8
    Unk_main_vtable_005DDF5C(Unk_main_vtable_005E1930 *a1, u32 a2);  // ctor code.bin:0038DF08
    virtual ~Unk_main_vtable_005DDF5C();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf4();  // slot 4
    virtual void vf9();  // slot 9
    virtual void vf11(u32 a1, u32 a2, u32 a3);  // slot 11 (parameters: lower bound from code)
    virtual void vf12(u32 a1, u32 a2);  // slot 12 (parameters: lower bound from code)
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1);  // slot 14 (parameters: lower bound from code)
    virtual void vf15(u32 a1, u32 a2);  // slot 15 (parameters: lower bound from code)
    virtual void vf16(u32 a1);  // slot 16 (parameters: lower bound from code)
    virtual void vf17(f32 f0, f32 f1, f32 f2);  // slot 17 (parameters: lower bound from code)
    virtual void vf18();  // slot 18
    virtual void vf19();  // slot 19
    virtual void vf20(u32 a1);  // slot 20 (parameters: lower bound from code)
    virtual void vf21();  // slot 21
    u8 unk_A4[0x160];
};

// allocated with size 0x204 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005DDF5C_size_check[(sizeof(Unk_main_vtable_005DDF5C) == 0x204) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
