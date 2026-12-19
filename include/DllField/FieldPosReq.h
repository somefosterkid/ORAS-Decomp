#ifndef G6_FIELDPOSREQ_H
#define G6_FIELDPOSREQ_H

#include "types.h"
#include "Vec3.h"

// g6t1102: DllField 5AEF8: a source record of three integer coordinates, a byte id and a float.
struct FieldPosSrc {
    u32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    f32 m_14;
};

// The request record handed to sub_DllField_00003058.
struct FieldPosReq {
    s8 m_id;
    Vec3 m_pos;
    f32 m_10;
};

#endif
