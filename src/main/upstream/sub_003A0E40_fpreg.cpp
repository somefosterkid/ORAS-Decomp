//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003A0E40.cpp
#include "main/upstream/sub_003A0E40.h"
//! 0x003A0E40 sub_003A0E40
extern "C" void sub_003A0E40(Unk_main_MapSystem* me, u32 a, Unk_main_Heap_sub_003A0E40* heap) {
    void* model;
    if (me->unk_6) {
        me->unk_50 = new (heap) gfl::grp::g3d::H3dResource;
        me->unk_4C = new (heap) gfl::grp::g3d::H3dResource;
        model = new (heap) t_0039BAA4;
    } else {
        me->unk_50 = new (heap) t_0039DE78(0, 0, 0, 1, 0);
        me->unk_4C = new (heap) t_0039DE78(0, 0, 0, 1, 0);
        model = new (heap) t_00389468;
    }
    me->unk_48 = model;
}
