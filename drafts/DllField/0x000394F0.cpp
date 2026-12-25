//! DllField:0x000394F0 sub_DllField_000394F0
#include "types.h"
#include "DllField/Unk_DllField_this_00038CF8.h"
#include "DllField/Unk_DllField_000394F0.h"

static __forceinline f32 AbsF(f32 v) {
    return v >= 0.0f ? v : -v;
}

static __forceinline f32 WrapAngle(f32 v) {
    v = (AbsF(v) >= 3.14159274f) ? 6.28318548f - AbsF(v) : v;
    return v;
}

extern "C" void sub_DllField_000394F0(Unk_DllField_this_00038CF8 *self) {
    bool flag = false;
    f32 px = self->m_1E8;
    f32 py = self->m_1EC;
    f32 pz = self->m_1F0;
    Unk_DllField_Angles cur = *reinterpret_cast<Unk_DllField_Angles *>(&self->m_15C);
    f32 dx = cur.x - px;
    f32 dy = cur.y - py;
    f32 dz = cur.z - pz;
    s32 kind = self->m_4A;
    switch (kind) {
    case 0x07: case 0x20: case 0x23: case 0x24: case 0x29: case 0x2A: case 0x2B: case 0x2D:
    case 0x31: case 0x32: case 0x36: case 0x38: case 0x39: case 0x3A: case 0x3B: case 0x3E:
    case 0x3F: case 0x40: case 0x41: case 0x42: case 0x43: case 0x44: case 0x46: case 0x47:
    case 0x48: case 0x4A: case 0x4C: case 0x4D: case 0x53: case 0x54: case 0x58: case 0x6C:
    case 0x6D: case 0x96: case 0x97: case 0x98: case 0x9C:
        if (!self->m_1E0) {
            self->m_1E0 = 1;
            self->m_1E4 = 6;
        }
        break;
    }
    dx = WrapAngle(dx);
    dy = WrapAngle(dy);
    dz = WrapAngle(dz);
    if (AbsF(dx) >= 1.57079637f || AbsF(dy) >= 1.57079637f || AbsF(dz) >= 1.57079637f) {
        if (!self->m_1E0) {
            self->m_1E0 = 1;
            if (kind != 2) {
                flag = true;
            }
            self->m_1E4 = 6;
        }
    }
    if (self->m_1E0) {
        switch (self->m_1F8) {
        case 1:
            break;
        case 2:
            static_cast<Unk_DllField_AngleListener *>(self->m_200)->v4C(self->m_1E4, flag);
            break;
        }
        self->m_1E0 = 0;
        self->m_1E4 = 0;
    }
    *reinterpret_cast<Unk_DllField_Angles *>(&self->m_1E8) = cur;
}
