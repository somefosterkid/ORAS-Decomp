// code.bin class built by the constructor code.bin 0x0037858C (0xb0 bytes; DllDendouPC news it through its import 0x340)
// (g6w423) only the slots and members DllDendouPC 0x00001F64 uses are known
#ifndef INCLUDE_UNK_MAIN_0037858C_H
#define INCLUDE_UNK_MAIN_0037858C_H

#include "types.h"

class Unk_main_0037858C {
public:
    Unk_main_0037858C();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    // slot 12 (+0x30): set up from a camera description (g6t943: the demo modules' camera setups)
    virtual void SetupDesc(void *gfx, const struct Unk_DemoCameraDesc *desc);
    virtual void vf13();
    virtual void vf14();
    virtual void vf15(const struct Vec3 *pos, const struct Vec3 *target);
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual u8 *vf21();  // the camera state block
    virtual void vf22();
    // slot 23 (+0x5c): set up from a resource id, a view record, a kind and its two floats
    virtual void SetupView(void *id, const struct Unk_CameraView_003648B0 *view, s32 kind, f32 f0, f32 f1);
    virtual void vf24();
    // slot 25 (+0x64): set up from a resource id, two 3-float vectors, six floats and a count
    virtual void Setup(void *id, const f32 *v0, const f32 *v1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, s32 n);

    // the part 0x348 works on: m_94 when set, else the object itself
    Unk_main_0037858C *Target() {
        Unk_main_0037858C *t = m_94;
        return t != 0 ? t : this;
    }

    u8 pad_4[0x90];
    Unk_main_0037858C *m_94;
    u8 pad_98[0xa4 - 0x98];
    f32 m_a4;
    f32 m_a8;  // blend rate, 0..1
    u32 m_ac;


    void SetRate(f32 v) {
        if (v < 0.0f)
            m_a8 = 0.0f;
        else if (v > 1.0f)
            m_a8 = 1.0f;
        else
            m_a8 = v;
    }
};

#endif
