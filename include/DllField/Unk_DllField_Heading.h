#ifndef UNK_DLLFIELD_HEADING_H
#define UNK_DLLFIELD_HEADING_H

#include "types.h"
#include "Vec3.h"

// The records DllField:0x00027E10 works on (a per-frame update of the player's facing and tilt). All names are guesses.

// One angle that is moved toward a target (set 0x00000F00 / 0x00001818, step 0x00001840).
struct Unk_DllField_AngleSpring {
    u8 m_00[0x10];
    f32 m_10;           // target angle
    u8 m_14[0x10];
    f32 m_24;           // current angle
};

// A blend that is started with a duration (0x00000FA8) and stepped every frame (0x00001720).
struct Unk_DllField_Blend {
    f32 m_00;           // duration
    f32 m_04;           // weight
    u8 m_08[4];
};

struct Unk_DllField_Heading {
    Unk_DllField_AngleSpring m_00;
    Unk_DllField_Blend m_28;
    u8 m_34;
    u8 m_35;
    u8 m_36;
    Unk_DllField_AngleSpring m_38;
    Unk_DllField_AngleSpring m_60;
    Unk_DllField_Blend m_88;
};

struct Unk_DllField_HeadingPose {
    Vec3 m_00;
    Vec3 m_0C;
    Vec3 m_18;
    f32 m_24;
    f32 m_28;
    u8 m_2C[4];
    f32 m_30;
};

struct Unk_DllField_HeadingDir {
    f32 x;
    f32 z;
};

struct Unk_DllField_HeadingSlope {
    u8 m_00[0x34];
    Unk_DllField_HeadingDir m_34;
};

struct Unk_DllField_HeadingBody {
    u8 m_00[0x9E];
    u8 m_9E;
    u8 m_9F[0x7B8 - 0x9F];
    Unk_DllField_HeadingSlope *m_7B8;
    u8 m_7BC[7];
    u8 m_7C3;
    Vec3 m_7C4;
};

struct Unk_DllField_HeadingOwner {
    Unk_DllField_HeadingBody *m_00;
    u8 m_04[0x48];
    Vec3 m_4C;
};

struct Unk_DllField_HeadingInput {
    f32 m_00;
    f32 m_04;
    f32 m_08;
    f32 m_0C;
};

struct Unk_DllField_HeadingSize {
    u8 m_00[0x30];
    Vec3 m_30;          // base size
    f32 m_3C;           // size factor
};

struct Unk_DllField_HeadingParam {
    u8 m_00[0x44];
    Unk_DllField_HeadingSize m_44;
    u8 m_84[0xC];
    u8 m_90;
    u8 m_91;
    u8 m_92;
};

#endif
