#ifndef INCLUDE_MAIN_UPSTREAM_SUB_0039EC70_H
#define INCLUDE_MAIN_UPSTREAM_SUB_0039EC70_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0039EC70.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN3gfl3grp3g3d8internal33CallbackConstraintOfTransformNode3vf0EP12Unk_Skeletonj__0x0039EC70.cpp
#include "types.h"
#include "Vec3.h"

// The class name is the game's; every other name is a guess.

struct Unk_main_Matrix {
    f32 m[3][4];
    Unk_main_Matrix() {}
    Unk_main_Matrix(const Unk_main_Matrix& from);
    Unk_main_Matrix& operator=(const Unk_main_Matrix& from);
};

struct Unk_main_Pose {
    Unk_main_Matrix m_matrix;
    Vec3 m_scale;
    u32 m_flags;
};

struct Unk_main_Bone {
    u8 pad_0[0x4C];
    Unk_main_Matrix m_matrix;
    Vec3 m_scale;
    u32 m_flags;
};

struct Unk_main_Skeleton {
    u8 pad_0[0xBC];
    Unk_main_Pose m_pose;
};

struct Unk_main_Source {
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
    virtual Unk_main_Bone* GetBone();

    u8 pad_4[0x30];
    Unk_main_Pose m_pose;
};

struct Unk_main_Constraint {
    Unk_main_Source* m_source;
    u32 m_scale;
    u32 m_rotate;
    u32 m_move;
};

struct Unk_main_System_sub_0039EC70 {
    u8 pad_0[0x6C];
    void (*report)(const char* text);
};

extern Unk_main_System_sub_0039EC70 data_006173F0;
extern const char data_005A55FC[];

extern "C" {
void sub_001452B4(Unk_main_Matrix* to, const Unk_main_Matrix* from);
const Unk_main_Matrix* sub_0017A428();
void sub_00195F84(Unk_main_Matrix* to, const Unk_main_Matrix* from, const Vec3* move);
void sub_0053FF90(Unk_main_Matrix* to, const Unk_main_Matrix* a, const Unk_main_Matrix* b);
}

namespace gfl { namespace grp { namespace g3d { namespace internal {
class CallbackConstraintOfTransformNode {
public:
    virtual void vf0(Unk_main_Skeleton* skeleton, u32 a2);

    u32 unk_4;
    Unk_main_Skeleton* m_skeleton;
    u32 unk_C;
    u32 m_count;
    Unk_main_Constraint* m_constraints;
};
} } } }

#endif
