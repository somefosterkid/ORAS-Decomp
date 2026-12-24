// The shader-side copy of a scene's cameras, light sets and fogs that code.bin 0x0037BC64 fills from an
// nw::gfx::SceneContext (names are ours; layout from the function's stores).
#ifndef MAIN_SCENESHADERPARAMS_H
#define MAIN_SCENESHADERPARAMS_H
#include "nw_gfx_SceneContext.h"
#include <math.h>

namespace SceneParam {

inline u32 FloatBits(f32 x) { return *reinterpret_cast<const u32 *>(&x); }

// PICA floats: 1.5.10, 1.7.12 and signed 1.1.11 fixed
inline u32 ToFloat16(f32 x) {
    u32 bits = FloatBits(x);
    s32 exponent;
    if ((bits & 0x7fffffff) == 0) {
        exponent = 0;
    } else {
        exponent = (bits >> 23) & 0xff;
        exponent -= 0x70;
        if (exponent < 0) {
            return (bits >> 31) << 15;
        }
    }
    return static_cast<u16>(((bits & 0x7fffff) >> 13) | (exponent << 10) | ((bits >> 31) << 15));
}

inline u32 ToFloat20(f32 x) {
    u32 bits = FloatBits(x);
    s32 exponent;
    if ((bits & 0x7fffffff) == 0) {
        exponent = 0;
    } else {
        exponent = (bits >> 23) & 0xff;
        exponent -= 0x40;
        if (exponent < 0) {
            return (bits >> 31) << 19;
        }
    }
    return ((bits << 9) >> 20) | (exponent << 12) | ((bits >> 31) << 19);
}

// float16 that saturates to infinity (without the sign) when the exponent does not fit
__forceinline u16 ToFloat16Sat(f32 x) {
    u32 bits = FloatBits(x);
    u32 mantissa = (bits << 9) >> 9;
    s32 exponent = (bits << 1) >> 24;
    u32 sign = bits & 0x80000000;
    if (sign) {
        sign = 0x8000;
    }
    if ((bits & 0x7fffffff) == 0) {
        mantissa >>= 13;
        exponent = 0;
    } else {
        mantissa >>= 13;
        exponent -= 0x70;
        if (exponent < 0) {
            return sign;
        }
        if (exponent > 0x1f) {
            return 0x7c00;
        }
    }
    return mantissa | sign | (exponent & 0x1f) << 10;
}

// float24 and float31 that saturate to infinity (without the sign) when the exponent does not fit
__forceinline u32 ToFloat24Sat(f32 x) {
    u32 bits = FloatBits(x);
    u32 mantissa = (bits << 9) >> 9;
    s32 exponent = (bits << 1) >> 24;
    u32 sign = bits & 0x80000000;
    if (sign) {
        sign = 0x800000;
    }
    if ((bits & 0x7fffffff) == 0) {
        mantissa >>= 7;
        exponent = 0;
    } else {
        mantissa >>= 7;
        exponent -= 0x40;
        if (exponent < 0) {
            return sign;
        }
        if (exponent > 0x7f) {
            return 0x7f0000;
        }
    }
    return mantissa | sign | (exponent & 0x7f) << 16;
}

__forceinline u32 ToFloat31Sat(f32 x) {
    u32 bits = FloatBits(x);
    u32 mantissa = (bits << 9) >> 9;
    s32 exponent = (bits << 1) >> 24;
    u32 sign = bits & 0x80000000;
    if (sign) {
        sign = 0x40000000;
    }
    if ((bits & 0x7fffffff) == 0) {
        exponent = 0;
    } else {
        exponent -= 0x40;
        if (exponent < 0) {
            return sign;
        }
        if (exponent > 0x7f) {
            return 0x3f800000;
        }
    }
    return mantissa | sign | (exponent & 0x7f) << 23;
}

// signed 1.1.11 fixed of a value in [-2, 2)
inline u32 ToFixed13Clamped(f32 x) {
    f32 v = (x + 2.0f) * 2048.0f;
    if (v < 0.0f) {
        v = 0.0f;
    } else if (v >= 8192.0f) {
        v = 8191.0f;
    }
    return static_cast<s32>(v - 4096.0f) & 0x1fff;
}

inline u32 ToFixed13(f32 x) {
    u32 bits = FloatBits(x);
    if (x == 0.0f || (bits << 1) >> 24 == 0xff) {
        return 0;
    }
    x = (x + 2.0f) * 2048.0f;
    if (0.0f > x) {
        x = 0.0f;
    } else if (x >= 8192.0f) {
        x = 8191.0f;
    }
    if (x >= 4096.0f) {
        return static_cast<u32>(x - 4096.0f);
    } else {
        return static_cast<u32>(x + 4096.0f);
    }
}

struct CameraParam {
    u8 m_Flags;                 // +0x00: bit 0 = set
    u8 m_ProjectionType;        // +0x01
    u8 m_Pad02[2];
    Mtx34 m_Projection;         // +0x04: texture projection
    Mtx34 m_View;               // +0x34
    f32 m_Near;                 // +0x64
    f32 m_Far;                  // +0x68
};

struct FragmentLightParam {
    u8 m_00;
    u8 m_IsTwoSided;            // +0x01
    u8 m_Pad02[0xe];
    u32 m_PositionXY;           // +0x10: two float16
    u32 m_PositionZ;            // +0x14
    u8 m_IsDirectional;         // +0x18
    u8 m_Pad19[3];
    u32 m_AttenuationBias;      // +0x1c: float20
    u32 m_AttenuationScale;     // +0x20: float20
    u32 m_SpotDirectionXY;      // +0x24: two fixed 1.1.11
    u32 m_SpotDirectionZ;       // +0x28

    void SetPosition(const Vec3 &v, bool directional) {
        m_PositionXY = ToFloat16(v.x) | ToFloat16(v.y) << 16;
        m_PositionZ = ToFloat16(v.z);
        m_IsDirectional = directional;
    }
    void SetSpotDirection(const Vec3 &v) {
        m_SpotDirectionXY = ToFixed13(-v.x) | ToFixed13(-v.y) << 16;
        m_SpotDirectionZ = ToFixed13(-v.z);
    }
    void SetAttenuation(f32 start, f32 end) {
        f32 scale = 1.0f / (end - start);
        f32 bias = -(start * scale);
        m_AttenuationScale = ToFloat20(scale);
        m_AttenuationBias = ToFloat20(bias);
    }
};

struct FragmentLightColors {
    nw::gfx::ColorWord m_Ambient;
    nw::gfx::ColorWord m_Diffuse;
    nw::gfx::ColorWord m_Specular0;
    nw::gfx::ColorWord m_Specular1;
};

enum { LIGHT_MAX = 8 };

struct LightSetParam {
    u8 m_Flags;                                 // +0x000: bit 0 = set
    u8 m_Pad01[7];
    FragmentLightParam m_Lights[LIGHT_MAX];     // +0x008
    bool m_IsEnabled[LIGHT_MAX];                // +0x168
    bool m_IsSpot[LIGHT_MAX];                   // +0x170
    bool m_IsAttenuated[LIGHT_MAX];             // +0x178
    u8 m_Pad180[0x20];
    u8 m_SpotInput;                             // +0x1a0
    bool m_SpotIsAbs;                           // +0x1a1
    u8 m_SpotScale;                             // +0x1a2
    u8 m_Pad1a3[0x11];
    FragmentLightColors m_Colors[LIGHT_MAX];    // +0x1b4
    nw::gfx::ColorWord m_Ambient;                  // +0x234
    const void *m_SpotTables[LIGHT_MAX];        // +0x238
    const void *m_AttenuationTables[LIGHT_MAX]; // +0x258
};

struct FogParam {
    u8 m_IsEnabled;             // +0x00
    u8 m_IsZFlip;               // +0x01
    u8 m_Red, m_Green, m_Blue;  // +0x02
    u8 m_Pad05[0x213];
};

struct VertexLightParam {
    Vec4 m_00;
    u8 m_Pad10[0xc];
    Vec3 m_Position;            // +0x1c
    u8 m_Type;                  // +0x28
    bool m_IsEnabled;           // +0x29
    u8 m_Pad2a[6];
    Unk_Vec4f m_Ambient;        // +0x30
    Unk_Vec4f m_Diffuse;        // +0x40
    Vec3 m_Direction;           // +0x50
    Vec3 m_Attenuation;         // +0x5c
    nw::lyt::Vec2 m_SpotFactor; // +0x68
};

struct HemiSphereLightParam {
    u8 m_Pad00[0x29];
    bool m_IsEnabled;           // +0x29
    u8 m_Pad2a[6];
    Vec4 m_GroundColor;         // +0x30
    Vec4 m_SkyColor;            // +0x40
    Vec3 m_Direction;           // +0x50
    f32 m_LerpFactor;           // +0x5c
};

struct VertexLightSetParam {
    VertexLightParam m_Lights[LIGHT_MAX];       // +0x000
    HemiSphereLightParam m_HemiSphere;          // +0x380
    u8 m_LightCount;                            // +0x3e0
    u8 m_Pad3e1[0x13];
};

struct VertexLightParams {
    VertexLightSetParam *m_Sets;                // +0x00
};

// a command list: its words and how many (or, for a source, its size in bytes)
struct CommandSpan {
    const void *m_Data;
    s32 m_Size;
};

// which of the light tables are loaded, one bit each
struct LightTableBits {
    u32 m_Count;
    u8 *m_Bits;

    void Set(u32 i) {
        if (i < m_Count) {
            m_Bits[i >> 3] |= 1 << (i & 7);
        }
    }
    void Clear(u32 i) {
        if (i < m_Count) {
            m_Bits[i >> 3] &= ~(1 << (i & 7));
        }
    }
};

// the resource a light's table was loaded from
struct LightTableSource {
    u8 m_Flags;                                 // +0x00: bit 0 = absolute input
    CommandSpan m_Commands;                     // +0x04
    u32 m_0c;
};

// one light's lookup table: 0x410 bytes of values, then the command that loads them
struct LightTable {
    u32 m_Values[0x104];
    bool m_IsAbs;                               // +0x410: start of the part the shader is given
    u8 m_Pad411[3];
    CommandSpan m_Commands;                     // +0x414: into m_Values, the size in words
    u32 m_41c;
};

class SceneParams {
public:
    u8 m_Pad00[8];
    LightSetParam *m_LightSets;                 // +0x08
    u8 m_Pad0c[4];
    FogParam *m_Fogs;                           // +0x10
    u8 m_Pad14[0x34];
    CameraParam *m_Cameras;                     // +0x48: entry 0 is not the scene's
    u8 m_Pad4c[0x24];
    VertexLightParams *m_VertexLights;          // +0x70
    u8 m_Pad74[0x10];
    LightTableBits *m_LightTableBits;           // +0x84
    LightTableSource **m_LightTableSources;     // +0x88: by light set, then light
    LightTable ***m_LightTables;                // +0x8c: by light set, then light
    const u8 **m_FogTables;                     // +0x90

    LightSetParam &GetLightSet(u16 i) { return m_LightSets[i]; }
    FogParam &GetFog(u16 i) { return m_Fogs[i]; }
};

}  // namespace SceneParam

extern "C" {
void sub_main_00183FA0(void *dst, const void *src, u32 size);   // copies words
u32 *sub_main_001F9854(u32 *command, s32 count);                // ends a command list, returns its end
// loads a light's lookup table; false when there is none
bool sub_main_0037B9E4(SceneParam::SceneParams *self, const nw::gfx::ResLookupTable *table, s32 set, s32 light);
void sub_main_0037BC64(SceneParam::SceneParams *self, nw::gfx::SceneContext *scene, nw::gfx::CameraNode *camera,
                       s32 cameraCount, s32 lightSetCount, s32 fogCount);
}
#endif
