#ifndef DLLFIELD_UNK_DLLFIELD_FOLLOWVIEW_H
#define DLLFIELD_UNK_DLLFIELD_FOLLOWVIEW_H

#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"

// The view DllField:0x0008CC9C follows a point in (names are guesses from the code).
struct Unk_DllField_FollowView {
    Vec3 m_0;
    u8 m_padC[0x24];
    f32 m_30;
    Mtx33f m_34;  // the columns are the view axes
    f32 m_58;     // vertical field of view, radians
    f32 m_5c;     // aspect
};

struct Unk_DllField_FollowPlane {
    Vec3 m_0;
    f32 m_c;
};

#endif
