#ifndef INCLUDE_MAIN_UNK_CAMERASCALE_0039487C_H
#define INCLUDE_MAIN_UNK_CAMERASCALE_0039487C_H

#include "types.h"
#include "Unk_Deletable.h"

namespace nw { namespace gfx { class CameraNode; } }
struct Vec3;

// The object 0x0039487C and 0x004CBA84 take: slot 21 (+0x54) returns the camera. Names are guesses.
class Unk_CameraOwner_0039487C : public Unk_Deletable {
public:
    virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual void vf15(const Vec3 *a, const Vec3 *b);  // DllSkyTrip 000079F8: the two points of the view
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20();
    virtual nw::gfx::CameraNode *vf21();

    u8 unk_4[0x9c];
    void *m_a0;  // the object 0x002DC0B0 advances
    s32 m_a4;
    f32 m_a8;    // blend rate, 0..1
    s32 m_ac;
};

#endif
