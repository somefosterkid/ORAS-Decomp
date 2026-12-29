#ifndef INCLUDE_MAIN_UPSTREAM_SUB_0039EC70_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_0039EC70_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_0039EC70.cpp; names are guesses
#include "Vec3.h"
#include "main/upstream/sub_0039EC70.h"

struct Unk_Vec3_sub_0039EC70 : public Vec3 {
    Unk_Vec3_sub_0039EC70() {}
    Unk_Vec3_sub_0039EC70(f32 ax, f32 ay, f32 az) {
        x = ax;
        y = ay;
        z = az;
    }
};

struct Unk_Uses {
    u32 m_rotate;
    u32 m_move;
    u32 m_scale;
};


#endif
