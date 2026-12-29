#ifndef INCLUDE_MAIN_UPSTREAM_SUB_0052B308_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_0052B308_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_0052B308.cpp; names are guesses
#include "types.h"

// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;
class Unk_Heap;
class Unk_Manager;
class t_001094C4_sub_0052B308 {
public:
    t_001094C4_sub_0052B308(Unk_Heap* heap);
    virtual ~t_001094C4_sub_0052B308();
    virtual bool v2();
    virtual void v3();
    virtual s32 v4();
    virtual void v5();
    u8 unk_4[0x14];
};

namespace title {
class EventTitle : public t_001094C4_sub_0052B308 {
public:
    EventTitle(Unk_Heap* heap) : t_001094C4_sub_0052B308(heap), unk_18(0) {
    }
    void Reset() {
        unk_34 = 0;
        unk_35 = 0;
        unk_37 = 0;
        unk_38 = 0;
        unk_3C = 0;
        unk_40 = 0;
        unk_4D = 0;
        unk_4E = 0;
        unk_78 = 0;
        unk_79 = 0;
        unk_7B = 0;
        unk_7C = 0;
        unk_80 = 0;
        unk_84 = 0;
        unk_1C = 0;
        unk_1E = 0;
    }
    virtual ~EventTitle();
    virtual bool v2();
    u32 unk_18;
    u16 unk_1C;
    u8 unk_1E;
    u8 unk_1F[0x15];
    bool unk_34;
    bool unk_35;
    bool unk_36;
    bool unk_37;
    u32 unk_38;
    u32 unk_3C;
    u32 unk_40;
    u8 unk_44[9];
    bool unk_4D;
    bool unk_4E;
    u8 unk_4F[0x29];
    bool unk_78;
    bool unk_79;
    bool unk_7A;
    bool unk_7B;
    u32 unk_7C;
    u32 unk_80;
    u32 unk_84;
};

}

#endif
