#ifndef DLLBATTLE_BTLXFORM_H
#define DLLBATTLE_BTLXFORM_H

#include "types.h"

struct BtlVec3 {
    float x, y, z;
};

// Guessed: a small transform holder (several vec3 slots and a dirty flag).
struct BtlXform {
    u8 m_unk00[0x10];
    BtlVec3 m_vec10;
    BtlVec3 m_vec1c;
    BtlVec3 m_vec28;
    BtlVec3 m_scale;
    BtlVec3 m_vec40;
    u8 m_dirty;

    void setDirty();
    void setVec10XYZ(float x, float y, float z);
    void setVec1cXYZ(float x, float y, float z);
    void setScaleXYZ(float x, float y, float z);
    void setScaleAll(float s);
    void setVec40All(float s);
    void setVec40Blend(float s, int blend);
    void mulScaleAll(float s);
    void mulScaleVec(const BtlVec3 *v);
    void mulScaleXYZ(float x, float y, float z);
};

#endif
