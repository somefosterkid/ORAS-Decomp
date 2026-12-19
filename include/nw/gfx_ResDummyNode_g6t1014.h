// A 0x100-byte resource node the game builds in place of a missing one (g6t1014, from code.bin 0x002EB24C and its
// two identical twins 0x002EBCD8 / 0x002F9940): zero-filled, then type word 0x40000222, signature 'CTFN' (as bytes),
// revision 0x07010000, an optional name copied into its own allocation (self-relative offset), unit scale, zero
// rotate/translate, an identity world matrix and flag bit 0. Field names are ours (no symbols).
#ifndef NW_GFX_RESDUMMYNODE_G6T1014_H
#define NW_GFX_RESDUMMYNODE_G6T1014_H
#include "types.h"
#include "MathTypes.h"
#include "nw_ut_MoveArray_g6t697.h"
#include "nw_gfx_Model_g6t888.h"
namespace nw { namespace gfx {
struct ResDummyNodeData {
    u32 m_TypeInfo;              // +0x00 0x40000222
    u32 m_Signature;             // +0x04
    u32 m_Revision;              // +0x08
    s32 m_Name;                  // +0x0c self-relative offset of the name
    u32 m_10;                    // +0x10
    u32 m_14;                    // +0x14
    u32 m_Flags;                 // +0x18
    u32 m_1C;                    // +0x1c
    u32 m_20[4];                 // +0x20
    Vec3 m_Scale;                // +0x30
    Vec3 m_Rotate;               // +0x3c
    Vec3 m_Translate;            // +0x48
    u8 m_Pad54[0x84 - 0x54];
    Mtx34 m_WorldMatrix;         // +0x84
    u8 m_PadB4[0x100 - 0xB4];
};
// a matrix built from its twelve elements (the game's function-local identity is one: guarded, stored as floats);
// the object is copied out as a plain Mtx34 (ldm/stm)
struct Mtx34Init : public Mtx34 {
    Mtx34Init(f32 m00, f32 m01, f32 m02, f32 m03,
              f32 m10, f32 m11, f32 m12, f32 m13,
              f32 m20, f32 m21, f32 m22, f32 m23) {
        m[0][0] = m00; m[0][1] = m01; m[0][2] = m02; m[0][3] = m03;
        m[1][0] = m10; m[1][1] = m11; m[1][2] = m12; m[1][3] = m13;
        m[2][0] = m20; m[2][1] = m21; m[2][2] = m22; m[2][3] = m23;
    }
};
} }
#endif
