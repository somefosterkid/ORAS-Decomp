#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_00017614_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_00017614_H
#include "types.h"
#include "DllField/Unk_DllField_HitShape.h"

// data_DllField_000F1000: +0x37c is the shape record a PlayerGrid starts from
struct Unk_DllField_17614_Data {
    u8 unk_0[0x37c];
    Unk_DllField_HitShapeRec m_37c;
};
extern "C" const Unk_DllField_17614_Data data_DllField_000F1000;

// where the player stands: in world units, for the two kinds of shape record
struct Unk_DllField_17614_Src {
    u16 m_0;  // 0 = box
    union {
        struct {
            f32 m_4;
            s32 m_8;
            f32 m_c;
            f32 m_10;
        } a;
        struct {
            f32 m_4;
            f32 m_8;
            f32 m_c;
        } b;
    } u;
};
#endif
