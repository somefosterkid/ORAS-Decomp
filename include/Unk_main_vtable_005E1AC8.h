// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); edited by hand since (ctor, slot signatures): do not regenerate
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E1AC8_H
#define INCLUDE_UNK_MAIN_VTABLE_005E1AC8_H

#include "types.h"
#include "Unk_main_vtable_005E1AA8.h"


// module code.bin; vtable of 6 slots
// RTTI: ...::DressUpIHeroineCore
//   base ...::DressUpIModelCore at +0x0 (Unk_main_vtable_005E1AA8)
class Unk_main_vtable_005E1AC8 : public Unk_main_vtable_005E1AA8 {
public:
    Unk_main_vtable_005E1AC8(u8 scene, u8 sex) : Unk_main_vtable_005E1AA8(scene, sex) {
        m_c = 0;
        m_10 = 0;
        m_3c = 0;
        m_40 = 0;
        m_44 = 0;
        // two entries per step, loop counter and index kept apart (the game's unrolled loop)
        s32 k = 0;
        for (s32 i = 0; i < 10; ) {
            m_14[k++] = 0;
            i++;
            m_14[k++] = 0;
            i++;
        }
    }
    virtual ~Unk_main_vtable_005E1AC8();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2
    virtual bool vf3(Unk_main_vtable_005DE60C *heap0, Unk_main_vtable_005DE60C *heap1);  // slot 3
    //softfp-evidence: caller code.bin 0x00495344 puts all eleven float words on the stack (vstr/vstmia sp) before blx [vtbl+0x10], none in s0..
    virtual __softfp void vf4(Unk_main_vtable_005DE60C *heap0, Unk_main_vtable_005DE60C *heap1, u32 a3, Unk_Vec2f v0, f32 f0, f32 f1,
                              f32 f2, f32 f3, Unk_Vec2f v1, f32 f4, Unk_Vec2f v2);  // slot 4
    virtual void vf5();  // slot 5
};

// 32-bit layout: at least 0x48 bytes (highest member seen); allocation sites disagree or are absent
#endif
