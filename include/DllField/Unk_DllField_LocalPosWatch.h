#ifndef G6_UNK_DLLFIELD_LOCALPOSWATCH_H
#define G6_UNK_DLLFIELD_LOCALPOSWATCH_H
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
// g6t900: DllField 0x0002A774 turns a world offset into the object's local frame (the transpose of its 3x3 basis
// at +0x54) and reports it (0x000019D0) when it moved more than 0.00068 on any axis from the last one (+0x2c).
struct Unk_DllField_LocalPosWatch {
    u8 m_pad0[0x2c];
    Vec3 m_last;        // +0x2c
    u8 m_pad38[0x1c];
    Mtx33f m_basis;     // +0x54
};
#endif
