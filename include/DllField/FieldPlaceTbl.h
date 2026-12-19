#ifndef G6_FIELDPLACETBL_H
#define G6_FIELDPLACETBL_H

#include "types.h"
#include "Vec3.h"

// g6t1102: three raw words copied as a block (ldm/stm).
struct FieldWord3 {
    u32 w[3];
};

// g6t1102: the field placement table at sub_DllField_00000F80(sys, 3) is an array of 11-word records; word 0 of
// record 0 is the entry count, and the u32 at the end of each record (m_28 in the loops of DllField 1E7F4) is the
// first word of the next record, so m_0 doubles as the previous record's tail.
struct FieldPlaceRec {
    u32 m_0;
    u32 m_4;
    FieldWord3 m_8;
    Vec3 m_14;  // degrees
    FieldWord3 m_20;
};

#endif
