#ifndef UNK_MODELSIZERES_00318004_H
#define UNK_MODELSIZERES_00318004_H
#include "types.h"
#include "Unk_RelPtrCalls.h"
// The names are guesses; offsets from the accesses of 0x00318004.
struct Unk_MeshSizeRes_00318004 {
    u8 unk_00[0x8];
    u32 m_08;                        // low byte: kind
};
struct Unk_DictSizeRes_00318004 {
    Unk_RelPtr m_00[6];
};
struct Unk_SkeletonSizeRes_00318004 {
    u8 unk_00[0x28];
    Unk_RelPtr m_28;                 // Unk_DictSizeRes_00318004
};
struct Unk_ModelSizeRes_00318004 {
    u8 unk_000[0x274];
    Unk_RelPtr m_274[3];
    Unk_RelPtr m_280;
    u8 unk_284[0x4];
    Unk_RelPtr m_288;                // Unk_SkeletonSizeRes_00318004
    u8 unk_28c[0x4];
    s32 m_290;                       // number of meshes
    Unk_RelPtr m_294;                // array of Unk_RelPtr to Unk_MeshSizeRes_00318004
};
#endif
