#ifndef INCLUDE_UNK_SCREENBOUNDS_0038ED4C_H
#define INCLUDE_UNK_SCREENBOUNDS_0038ED4C_H

#include "types.h"
#include "MathTypes.h"
#include "main/Unk_Obj_00315FBC.h"
#include "proto/sub_001452B4.h"

// Types of sub_main_0038ED4C, which projects the corners of a box into clip space and keeps their bounds
// (names are guesses; offsets and the vtable slot are the game's).
class Unk_CameraSource_0038ED4C {
public:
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
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual const Unk_Obj_00315FBC *GetCamera();  // +0x54
};

struct Unk_Bounds4_0038ED4C {
    Vec4 min;
    Vec4 max;
};

// A 3x4 matrix widened to 4x4 (the upper rows are copied by MTX34Copy, the last row is 0 0 0 1).
struct Unk_Mtx44Rows_0038ED4C {
    Mtx34 upper;
    Vec4 lower;
};

struct Unk_Widen_0038ED4C : public Unk_Mtx44Rows_0038ED4C {
    Unk_Widen_0038ED4C(const Mtx34 &m) {
        sub_001452B4(&upper, &m);
        lower.x = 0.0f;
        lower.y = 0.0f;
        lower.z = 0.0f;
        lower.w = 1.0f;
    }
};

#endif
