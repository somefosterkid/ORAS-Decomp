//! 0x00311B34 sub_main_00311B34
#include "types.h"
#include "main/nw_gfx_ResLookups_g6t3696.h"
#include "nw_gfx_Result.h"

using namespace nw::gfx;

extern "C" s32 sub_main_0030F800(ResSceneObjectData *skeleton, s32 argument);
extern "C" s32 sub_main_0030E530(ResRef<ResSceneObjectData> *skeleton);

static inline ResSceneObjectData *Cast(ResSceneObjectData *object) {
    if (object != 0 && (object->m_TypeInfo & 0x40000000)) {
        return object;
    }
    return 0;
}

extern "C" s32 sub_main_00311B34(ResSkeletonOwner **self, s32 unused, s32 argument) {
    Result result;
    ResSceneObjectData *skeleton = (*self)->m_Skeleton.Ref().m_Data;
    if (skeleton != 0) {
        if (!(skeleton->m_TypeInfo & 0x40000000)) {
            skeleton = 0;
        }
    }
    s32 setup = sub_main_0030F800(skeleton, argument);
    if ((s32)(setup & 0x80000000) >= 0) {
        ResRef<ResSceneObjectData> target = (*self)->m_Skeleton.Ref();
        result |= Result(sub_main_0030E530(&target));
    }
    return setup | result.m_Code;
}
