#ifndef DLLUSSECRETBASE_UNK_DLLUSSECRETBASE_VTABLE_000123A4_H
#define DLLUSSECRETBASE_UNK_DLLUSSECRETBASE_VTABLE_000123A4_H

#include "types.h"
#include "Unk_DllUSSecretBase_vtable_00012494.h"
#include "Vec3.h"
#include "Unk_Words.h"

// The same layout as Unk_DllUSSecretBase_vtable_00012494 (written by tools/g6/genfamily.py --classes:
// a family sibling's class, its functions matched with this class's values).
// a 3x4 matrix of float bit patterns: the identity rotation (1.0f is 0x3F800000) and a translation column
struct Unk_SBTransform {
    struct Row { u32 x, y, z; f32 t; } row[3];
};

class Unk_DllUSSecretBase_vtable_000123A4 {
public:
    Unk_DllUSSecretBase_vtable_000123A4();
    virtual void vf0(Vec3 *out);   // offsets 0xc.. summed, then 0x24..
    virtual void vf1(Vec3 *out);   // (1, 1, 0)
    virtual void vf2(Unk_SBTransform *out);    // a 3x4 translation matrix
    virtual f32 vf3();
    virtual ~Unk_DllUSSecretBase_vtable_000123A4();

    u8 m_04[8];
    f32 m_0c, m_10, m_14;
    f32 m_18, m_1c, m_20;
    f32 m_24, m_28, m_2c;
};

#endif
