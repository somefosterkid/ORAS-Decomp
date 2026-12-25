#ifndef DLLFIELD_UNK_DLLFIELD_0002A444_H
#define DLLFIELD_UNK_DLLFIELD_0002A444_H
#include "types.h"
#include "main/Unk_ApproachAngle.h"
#include "Vec3.h"

struct Unk_DllField_0002A444_Obj {
    Unk_ApproachPointPair m_0;
    Vec3 m_38;
    f32 m_44;
    u8 m_48;
    u8 m_49;
    u8 m_pad4A[6];
    f32 m_50;
    f32 m_54[3][3];
};

struct Unk_DllField_0002A444_View {
    Vec3 m_0;
    u8 m_padC[0x28];
    Vec3 m_34;
    u8 m_pad40[0x18];
    f32 m_58;
    f32 m_5c;
};

struct Unk_DllField_0002A444_Actor {
    u8 m_pad0[0x9e];
    u8 m_9e;
    u8 m_pad9F[0x724];
    u8 m_7c3;
    u8 Get7C3() const;  // removed getter of m_7c3
};

struct Unk_DllField_0002A444_Target {
    Unk_DllField_0002A444_Actor *m_0;
    u8 m_pad4[0x48];
    Vec3 m_4c;
};

struct Unk_DllField_0002A444_Range {
    u8 m_pad0[0xc];
    f32 m_c;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1c;
    f32 m_20;
    f32 m_24;
    f32 m_28;
};

struct Unk_DllField_0002A444_Param {
    u8 m_pad0[0x44];
    Unk_DllField_0002A444_Range m_44;
    u8 m_pad70[0x20];
    u8 m_90;
    u8 m_91;
    u8 m_92;
};
#endif
