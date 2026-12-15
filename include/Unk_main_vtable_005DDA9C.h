#ifndef UNK_MAIN_VTABLE_005DDA9C_H
#define UNK_MAIN_VTABLE_005DDA9C_H

#include "types.h"
#include "Unk_main_vtable_00394884.h"

void* sub_00126174(void* p);                       // code.bin: bx lr (inlined by the linker)

// Resource holder: owns a few polymorphic parts and one plain block.
// Names are guesses; the offsets are the game's.
class Unk_main_vtable_005DDA9C : public Unk_main_vtable_00394884 {
public:
    virtual ~Unk_main_vtable_005DDA9C();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();   // 0x37849C: release everything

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
