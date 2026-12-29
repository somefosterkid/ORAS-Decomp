//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0039EC70.cpp
#include "Vec3.h"
#include "main/upstream/sub_0039EC70.h"
#include "main/upstream/sub_0039EC70_classes.h"

//! 0x0039EC70 _ZN3gfl3grp3g3d8internal33CallbackConstraintOfTransformNode3vf0EP17Unk_main_Skeletonj
inline Unk_main_Matrix::Unk_main_Matrix(const Unk_main_Matrix& from) {
    sub_001452B4(this, &from);
}

inline Unk_main_Matrix& Unk_main_Matrix::operator=(const Unk_main_Matrix& from) {
    sub_001452B4(this, &from);
    return *this;
}

static Unk_Vec3_sub_0039EC70 Column(const Unk_main_Matrix& from) {
    return Unk_Vec3_sub_0039EC70(from.m[0][3], from.m[1][3], from.m[2][3]);
}

static void Concat(Unk_main_Matrix* to, const Unk_main_Matrix* a, const Unk_main_Matrix* b) {
    sub_0053FF90(to, a, b);
}

static void Constrain(Unk_main_Matrix* to, Vec3& scaleOut, const Unk_main_Pose* own, const Unk_main_Pose* parent, const Unk_Uses& uses) {
    Vec3* scale = &scaleOut;
    if (to == 0) {
        while (true) {
            if (data_006173F0.report != 0) {
                data_006173F0.report(data_005A55FC);
            }
        }
    }
    Unk_Vec3_sub_0039EC70 move = Column(own->m_matrix);
    *to = *sub_0017A428();
    if (uses.m_rotate) {
        for (u32 i = 0; i < 3; i++) {
            to->m[0][i] = parent->m_matrix.m[0][i];
            to->m[1][i] = parent->m_matrix.m[1][i];
            to->m[2][i] = parent->m_matrix.m[2][i];
        }
    }
    if (uses.m_move) {
        to->m[0][3] = parent->m_matrix.m[0][3];
        to->m[1][3] = parent->m_matrix.m[1][3];
        to->m[2][3] = parent->m_matrix.m[2][3];
    }
    if (uses.m_scale) {
        scale->x = parent->m_scale.x * own->m_scale.x;
        scale->y = parent->m_scale.y * own->m_scale.y;
        scale->z = parent->m_scale.z * own->m_scale.z;
    } else {
        scale->x = own->m_scale.x;
        scale->y = own->m_scale.y;
        scale->z = own->m_scale.z;
    }
    sub_00195F84(to, to, &move);
    Concat(to, to, &own->m_matrix);
}

namespace gfl {
namespace grp {
namespace g3d {
namespace internal {
void CallbackConstraintOfTransformNode::vf0(Unk_main_Skeleton* skeleton, u32 a2) {
    if (m_skeleton != skeleton) {
        return;
    }
    for (u32 i = 0; i < m_count; i++) {
        Unk_main_Constraint* constraint = &m_constraints[i];
        Unk_main_Bone* bone = constraint->m_source->GetBone();
        Unk_Uses uses;
        uses.m_scale = constraint->m_scale != 0;
        uses.m_rotate = constraint->m_rotate != 0;
        uses.m_move = constraint->m_move != 0;
        Unk_main_Pose parent = skeleton->m_pose;
        Constrain(&bone->m_matrix, bone->m_scale, &constraint->m_source->m_pose, &parent, uses);
        bone->m_flags |= 0x800;
    }
}

}
}
}
}
