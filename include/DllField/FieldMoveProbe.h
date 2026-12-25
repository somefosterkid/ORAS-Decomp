#ifndef INCLUDE_DLLFIELD_FIELDMOVEPROBE_H
#define INCLUDE_DLLFIELD_FIELDMOVEPROBE_H

#include "types.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/FieldSlideHit.h"

// a step on the grid
struct FieldMoveStep {
    s32 x;
    s32 y;
};

// one byte per side: still to be tried / found free
struct FieldMoveSides {
    s8 m_side[4];
};

// a word that is copied whole, then its low half replaced (DllField:0x000E5DD0)
union Unk_DllField_000E5DD0_Pair {
    u32 m_word;
    u16 m_0;
};

// the head of the constant block of the mover (FieldSlideConst in FieldSlide.h covers the whole block)
struct FieldMoveProbeData {
    u8 m_0[4];
    FieldMoveSides m_4;  // both sides enabled
    u8 unk_8[0x10];
    Unk_DllField_000E5DD0_Pair m_18;
};

extern "C" const FieldMoveProbeData data_DllField_000F1000;

extern "C" FieldMoveQuery *sub_DllField_0008F6EC(FieldMoveQuery *query, FieldMoveGrid *grid, FieldMoveMapData *map);
extern "C" void sub_DllField_0008F50C(FieldMoveQuery *dst, const FieldMoveQuery *src);
extern "C" s32 sub_DllField_0008F450(FieldMoveQuery *query, s32 x, s32 y);
extern "C" u8 sub_DllField_00075C1C(const FieldSlideHit *rec, FieldMoveActor *actor);
extern "C" void sub_DllField_00000DC0(FieldMoveActor *actor, FieldMoveQuery *query);
extern "C" s32 sub_DllField_00000CB0(FieldMoveActor *actor, FieldMoveQuery *query, u32 *out);
extern "C" bool sub_DllField_00000D68(u32 v);
extern "C" u8 sub_DllField_00000C30(FieldMoveActor *actor);
extern "C" u32 sub_DllField_00002D90(u32 dir);
extern "C" s32 sub_DllField_00064698(FieldMoveCtrl *self, u32 mode, s32 *out, FieldMoveQuery *query, s32 a, s32 b);

#endif
