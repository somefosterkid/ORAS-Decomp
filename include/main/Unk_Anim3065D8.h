#ifndef MAIN_UNK_ANIM3065D8_H
#define MAIN_UNK_ANIM3065D8_H
#include "types.h"
#include "Vec3.h"
#include "main/Unk_Obj3035F4.h"

// Names are guesses. Offsets in the resource types are self-relative.
struct Unk_ResMember3065D8 {
    u32 flags;
    u32 unk_4;
    s32 type;
};
struct Unk_ResDicNode3065D8 {
    u32 unk_0[3];
    s32 ofsData;
};
struct Unk_ResDic3065D8 {
    u32 unk_0[7];
    Unk_ResDicNode3065D8 nodes[1];
};
struct Unk_ResAnim3065D8 {
    u32 unk_0[7];
    s32 ofsMemberDic;
};
struct Unk_AnimValue3065D8 {
    Vec3 scale;
    Vec3 rotate;
    Vec3 translate;
};
struct Unk_SkeletonInfo3065D8 {
    u32 unk_0[4];
    s32 count;
};
struct Unk_Pose3065D8 {
    u32 unk_0[2];
    Unk_SkeletonInfo3065D8 *info;
    u32 unk_c[14];
    Unk_Obj3035F4 **transforms;
    u32 unk_48[3];
    Unk_AnimValue3065D8 **values;
};
struct Unk_Evaluator3065D8 {
    u32 unk_0[5];
    s32 *memberIndices;
    u8 unk_18[0x43];
    u8 unk_5b;
    u8 unk_5c;
    u8 unk_5d;
    u32 unk_60;
    Unk_Obj3035F4 *cacheBegin;
    Unk_Obj3035F4 *cacheEnd;
};
#endif
