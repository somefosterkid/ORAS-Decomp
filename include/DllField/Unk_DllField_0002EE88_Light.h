// The light set and the material colours the mesh listener DllField:0002EE88 folds into two constant colours.
// Offsets are the game's; names are guesses from the arithmetic (ambient, diffuse and two specular products per light).
#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_0002EE88_LIGHT_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_0002EE88_LIGHT_H

#include "types.h"
#include <math.h>

struct Unk_DllField_LightColorF {
    f32 r, g, b, a;
    Unk_DllField_LightColorF() {}
    Unk_DllField_LightColorF(f32 r_, f32 g_, f32 b_, f32 a_) : r(r_), g(g_), b(b_), a(a_) {}
};

// four 8-bit channels; a sum is clamped to 255
struct Unk_DllField_LightColor8 {
    u8 r, g, b, a;
    Unk_DllField_LightColor8() {}
    Unk_DllField_LightColor8(s32 r_, s32 g_, s32 b_, s32 a_) : r(r_), g(g_), b(b_), a(a_) {}
    static s32 Min(s32 x, s32 y) {
        s32 low = y;
        if (x <= y) {
            low = x;
        }
        return low;
    }
    const Unk_DllField_LightColor8 operator+(const Unk_DllField_LightColor8 &o) const {
        Unk_DllField_LightColor8 sum(Min(r + o.r, 255), Min(g + o.g, 255), Min(b + o.b, 255), Min(a + o.a, 255));
        return sum;
    }
};

// the direction of a light: three half floats in two command words
struct Unk_DllField_LightDir {
    u32 m_xy;
    u32 m_z;
    // the bits of the f32 a half float stands for
    static u32 Bits(u16 h) {
        u32 sign = (h & 0x8000) != 0 ? 0x80000000 : 0;
        u32 frac = h & 0x3ff;
        u32 exp = (h & 0x7c00) >> 10;
        if ((h & ~0x8000) != 0) {
            exp += 0x70;
        } else {
            exp = 0;
        }
        return sign | ((frac << 22) >> 9) | ((exp & 0xff) << 23);
    }
};

// three floats written as their bits
union Unk_DllField_LightVecBits {
    u32 bits[3];
    f32 value[3];
    void Read(const u32 &xy, const u32 &z) {
        bits[0] = Unk_DllField_LightDir::Bits(xy);
        bits[1] = Unk_DllField_LightDir::Bits(xy >> 16);
        bits[2] = Unk_DllField_LightDir::Bits(z);
    }
};

struct Unk_DllField_LightVec {
    f32 x, y, z;
    Unk_DllField_LightVec() {}
    Unk_DllField_LightVec(f32 x_, f32 y_, f32 z_) : x(x_), y(y_), z(z_) {}
    Unk_DllField_LightVec(const Unk_DllField_LightColor8 &c) : x(c.r), y(c.g), z(c.b) {}
    f32 Dot(const Unk_DllField_LightVec &o) const { return x * o.x + y * o.y + z * o.z; }
    void Normalize() {
        f32 inv = 1.0f / sqrtf(x * x + y * y + z * z);
        x *= inv;
        y *= inv;
        z *= inv;
    }
};

struct Unk_DllField_Light {
    u8 m_0[0x10];
    Unk_DllField_LightDir m_10;
    u8 m_18[0x14];
};

// what 0x004CA298 returns: one record of 0x278 bytes per material, four bytes before its light array
struct Unk_DllField_LightSet {
    u32 m_0;
    Unk_DllField_Light m_4[8];
    u8 m_164[8];  // light i is used
};

// what 0x004C9F00 returns for (material, light)
struct Unk_DllField_LightColors {
    Unk_DllField_LightColor8 m_ambient;
    Unk_DllField_LightColor8 m_diffuse;
    Unk_DllField_LightColor8 m_specular0;
    Unk_DllField_LightColor8 m_specular1;
};

struct Unk_DllField_LightEnv;

// the model as the listener sees it: the constant colour getter and setter
class Unk_DllField_LightModel {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void SetConstantColor(u32 material, u32 index, const Unk_DllField_LightColorF *color);  // +0x50
    virtual void GetConstantColor(u32 material, u32 index, Unk_DllField_LightColorF *color);        // +0x54
};

// a mesh by value: the model and the material's number
struct Unk_DllField_LightMesh {
    Unk_DllField_LightModel *m_model;
    u32 m_material;
    // the mesh goes by value: the game loads both words again for each call
    static void SetConstantColor(Unk_DllField_LightMesh mesh, u32 index, const Unk_DllField_LightColorF *color) {
        mesh.m_model->SetConstantColor(mesh.m_material, index, color);
    }
    static void GetConstantColor(Unk_DllField_LightMesh mesh, u32 index, Unk_DllField_LightColorF *color) {
        mesh.m_model->GetConstantColor(mesh.m_material, index, color);
    }
};

#endif
