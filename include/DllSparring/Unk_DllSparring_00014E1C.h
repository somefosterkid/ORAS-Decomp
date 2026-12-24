#ifndef DLLSPARRING_UNK_DLLSPARRING_00014E1C_H
#define DLLSPARRING_UNK_DLLSPARRING_00014E1C_H

#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"

// the object placed by Unk_DllSparring_00014E1C: its first method after the two destructors takes position,
// rotation and scale
class Unk_DllSparring_00014E1C_Node {
public:
    virtual ~Unk_DllSparring_00014E1C_Node();
    virtual void SetSRT(const Vec3 *pPos, const Vec3 *pRot, const Vec3 *pScale);
};

struct Unk_DllSparring_00014E1C {
    u8 m_00[0xc];
    Unk_DllSparring_00014E1C_Node *m_node;  // 0x0C
    Vec3 m_10;                              // 0x10 position
    Vec3 m_1C;                              // 0x1C position offset
    Vec3 m_rot;                             // 0x28
    Vec3 m_scale;                           // 0x34
    u8 m_40[0x4c - 0x40];
    bool m_useBase;                         // 0x4C
    u8 m_4D[0x60 - 0x4d];
    Mtx34 m_base;                           // 0x60
    u8 m_90[0x104 - 0x90];
    Vec3 m_104;                             // 0x104 position offset
    Vec3 m_angle;                           // 0x110 radian angles
};

#endif
