// nw::gfx::TransformNode's constructor as code.bin 0x002F7D04 carries it (SceneNode's and the three transforms inline).
// Field names are ours (no symbols).
#ifndef MAIN_UNK_TRANSFORMNODECTOR_H
#define MAIN_UNK_TRANSFORMNODECTOR_H
#ifndef NW_MATH_INLINE
#define NW_MATH_INLINE __forceinline
#endif
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "NwMath.h"
#include "nw/gfx_ResDummyNode_g6t1014.h"
#include "main/Unk_Heap.h"
#include "nw_ut_MoveArray_g6t697.h"

extern "C" const Mtx34 *sub_main_0017A428();              // identity 3x4
extern "C" void sub_main_001452B4(Mtx34 *dst, const Mtx34 *src);  // out-of-line 3x4 copy
extern u8 data_005DBD7C[];  // nw::gfx::SceneNode vtable
extern u8 data_005DB6A0[];  // nw::gfx::TransformNode vtable

// the 16-byte construction description both classes keep a copy of
struct Unk_NodeDescription {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
};

// a local matrix with its scale and flag word (0x40 bytes)
struct Unk_CalcTransform {
    Mtx34 m_Matrix;  // +0x0
    Vec3 m_Scale;    // +0x30
    u32 m_Flags;     // +0x3c

    __forceinline Unk_CalcTransform() {
        sub_main_001452B4(&m_Matrix, sub_main_0017A428());
        m_Scale.x = 1.0f;
        m_Scale.y = 1.0f;
        m_Scale.z = 1.0f;
        m_Flags = 0x801;
    }
    __forceinline void SetTranslate(Vec3 v) {
        m_Matrix.m[0][3] = v.x;
        m_Matrix.m[1][3] = v.y;
        m_Matrix.m[2][3] = v.z;
        m_Flags |= 0x800;
    }
};

struct Unk_NormalMatrix {
    Mtx34 m_Matrix;
    __forceinline Unk_NormalMatrix() { sub_main_001452B4(&m_Matrix, sub_main_0017A428()); }
};

// pOut = rotation by fx about X, then fy about Y, then fz about Z (FIdx angles), no translation
__forceinline void Unk_Mtx34RotXYZFIdx(Mtx34 *pOut, f32 fx, f32 fy, f32 fz)
{
    f32 sinx, cosx, siny, cosy, sinz, cosz;
    nw::math::SinCos3FIdx(&sinx, &cosx, &siny, &cosy, &sinz, &cosz, fx, fy, fz);
    pOut->m[2][0] = -siny;
    pOut->m[0][0] = cosz * cosy;
    pOut->m[1][0] = sinz * cosy;
    pOut->m[2][1] = cosy * sinx;
    pOut->m[2][2] = cosy * cosx;
    {
        f32 f1 = cosx * sinz;
        f32 f2 = sinx * cosz;
        pOut->m[0][1] = f2 * siny - f1;
        pOut->m[1][2] = f1 * siny - f2;
    }
    {
        f32 f1 = sinx * sinz;
        f32 f2 = cosx * cosz;
        pOut->m[0][2] = f2 * siny + f1;
        pOut->m[1][1] = f1 * siny + f2;
    }
    pOut->m[0][3] = 0.0f;
    pOut->m[1][3] = 0.0f;
    pOut->m[2][3] = 0.0f;
}

// the part nw::gfx::SceneObject owns
struct Unk_NodeObject {
    void *m_Vtable;                  // +0x00
    Unk_Heap *m_Allocator;           // +0x04
    const nw::gfx::ResDummyNodeHead *m_Resource;  // +0x08
    Unk_NodeObject(Unk_Heap *allocator, const nw::gfx::ResDummyNodeHead *res)
        : m_Allocator(allocator), m_Resource(res) {}
};

// SceneNode's vtable is stored before its members
struct Unk_SceneNodeHead : public Unk_NodeObject {
    __forceinline Unk_SceneNodeHead(Unk_Heap *allocator, const nw::gfx::ResDummyNodeHead *res)
        : Unk_NodeObject(allocator, res) { m_Vtable = data_005DBD7C; }
};

// nw::gfx::SceneNode
struct Unk_SceneNodeData : public Unk_SceneNodeHead {
    Unk_SceneNodeData *m_Parent;            // +0x0c
    u32 m_10;                        // +0x10
    Unk_SceneNodeData **m_14;        // +0x14
    nw::ut::MoveArrayRange<Unk_SceneNodeData *> m_Children;  // +0x18
    u32 m_24;                        // +0x24
    void *m_28;                      // +0x28
    u8 m_2c;                         // +0x2c
    u8 m_2d[3];
    u8 m_30;                         // +0x30
    u8 m_31[3];
    void *m_34;                      // +0x34
    u32 m_38;                        // +0x38
    Unk_NodeDescription m_Description;  // +0x3c

    __forceinline Unk_SceneNodeData(Unk_Heap *allocator, const nw::gfx::ResDummyNodeHead *res, const Unk_NodeDescription *desc)
        : Unk_SceneNodeHead(allocator, res), m_Parent(0), m_14(0),
          m_28(0), m_2c(1), m_30(1), m_34(0), m_38(3), m_Description(*desc) {
        if (res != 0) {
            m_30 = res->m_Flags & 1;
        }
    }
};

// TransformNode's vtable is stored before its transforms are built
struct Unk_TransformNodeHead : public Unk_SceneNodeData {
    __forceinline Unk_TransformNodeHead(Unk_Heap *allocator, const nw::gfx::ResDummyNodeHead *res, const Unk_NodeDescription *desc)
        : Unk_SceneNodeData(allocator, res, desc) { m_Vtable = data_005DB6A0; }
};

struct Unk_TransformNode : public Unk_TransformNodeHead {
    Unk_CalcTransform m_Local;       // +0x4c
    Mtx34 m_World;                   // +0x8c
    Unk_CalcTransform m_Animated;    // +0xbc
    Unk_NormalMatrix m_Normal;       // +0xfc
    u8 m_12c;                        // +0x12c
    u8 m_12d[3];
    void *m_130;                     // +0x130
    u8 m_134;                        // +0x134
    u8 m_135[3];
    Unk_NodeDescription m_TransformDescription;  // +0x138
    Unk_TransformNode(Unk_Heap *allocator, const nw::gfx::ResDummyNodeHead *res, const Unk_NodeDescription *desc);
};
#endif
