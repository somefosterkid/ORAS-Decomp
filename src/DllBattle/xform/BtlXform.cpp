#include "DllBattle/BtlXform.h"

//! DllBattle:0x00013500 setScaleXYZ
void BtlXform::setScaleXYZ(float x, float y, float z) {
    m_scale.x = x;
    m_scale.y = y;
    m_scale.z = z;
    m_dirty = 1;
}

//! DllBattle:0x000135C8 setVec10XYZ
void BtlXform::setVec10XYZ(float x, float y, float z) {
    m_vec10.x = x;
    m_vec10.y = y;
    m_vec10.z = z;
    m_dirty = 1;
}

//! DllBattle:0x000135F4 setVec1cXYZ
void BtlXform::setVec1cXYZ(float x, float y, float z) {
    m_vec1c.x = x;
    m_vec1c.y = y;
    m_vec1c.z = z;
    m_dirty = 1;
}

//! DllBattle:0x000132AC setVec40All
void BtlXform::setVec40All(float s) {
    m_vec40.x = s;
    m_vec40.y = s;
    m_vec40.z = s;
    setDirty();
}

//! DllBattle:0x000134E8 setScaleAll
void BtlXform::setScaleAll(float s) {
    m_scale.x = s;
    m_scale.y = s;
    m_scale.z = s;
    setDirty();
}

//! DllBattle:0x00013550 mulScaleAll
void BtlXform::mulScaleAll(float s) {
    m_scale.x *= s;
    m_scale.y *= s;
    m_scale.z *= s;
    setDirty();
}

//! DllBattle:0x00013514 mulScaleVec
void BtlXform::mulScaleVec(const BtlVec3 *v) {
    m_scale.x *= v->x;
    m_scale.y *= v->y;
    m_scale.z *= v->z;
    m_dirty = 1;
}

//! DllBattle:0x00013580 mulScaleXYZ
void BtlXform::mulScaleXYZ(float x, float y, float z) {
    m_dirty = 1;
    m_scale.x = m_scale.x * x;
    m_scale.y = m_scale.y * y;
    m_scale.z = m_scale.z * z;
}

void BtlXform::setDirty() {
    m_dirty = 1;
}

// DIFFER (mov r2,#1 hoisted before cmp), 6 tries: 0x00029A50 setVec40Blend
void BtlXform::setVec40Blend(float s, int blend) {
    if (blend) {
        float v = 1.0f + (s - 1.0f) * 0.5f;
        m_vec40.x = v;
        m_vec40.y = v;
        m_vec40.z = v;
    } else {
        m_vec40.x = s;
        m_vec40.y = s;
        m_vec40.z = s;
    }
    m_dirty = 1;
}
