#ifndef INCLUDE_MAIN_UPSTREAM_SUB_003DC694_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_003DC694_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_003DC694.cpp; names are guesses
#include "main/upstream/sub_003DC694.h"

namespace field {
class EventProcessCall : public t_001094C4_sub_003DC694 {
public:
    EventProcessCall(Unk_Heap* heap) : t_001094C4_sub_003DC694(heap) {}
    virtual ~EventProcessCall();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4(void* work);
    virtual void Unk_v5();
};

}
struct Unk_Fly {
    u8 unk_0[0x18];
    s32 step;
    u8 place[0x24];
    u16 map;
    u8 unk_42[2];
    u32 unk_44;
    u8 unk_48[0x68];
    void* rider;
};


#endif
