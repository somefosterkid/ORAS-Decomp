#ifndef DLLFIELD_FIELDPOINT_H
#define DLLFIELD_FIELDPOINT_H

#include "types.h"

// An int cell position/size passed in register pairs (DllField:0x000962FC).
struct FieldPoint {
    FieldPoint() {}
    FieldPoint(int a, int b) : x(a), y(b) {}
    int x;
    int y;
};

// Arguments of DllField:0x000962FC: ids at +4/+8 (copied as one pair), position floats at +0xc/+0x14.
struct FieldCellRequest {
    u32 m_0;
    FieldPoint m_ids;  // +0x4
    f32 m_c;           // +0xc
    u32 m_10;
    f32 m_14;          // +0x14
};

#endif
