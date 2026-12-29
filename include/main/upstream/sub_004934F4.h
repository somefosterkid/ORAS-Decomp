#ifndef INCLUDE_MAIN_UPSTREAM_SUB_004934F4_H
#define INCLUDE_MAIN_UPSTREAM_SUB_004934F4_H

// from lovinitvernon/oras-decomp (CC0): the classes of src/main/unsorted/sub_004934F4.cpp and sub_00496F7C.cpp; names are guesses
#include "types.h"

class Unk_main_OwnedPart {
public:
    virtual ~Unk_main_OwnedPart();
};

struct Unk_main_OwnedSlot {
    Unk_main_OwnedPart* owned;
    u8 pad_4[0xA8];
};

template <int N>
class Unk_main_OwnedSlots {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void Close();
    u8 pad_4[0x68];
    Unk_main_OwnedPart* main;
    u8 pad_70[8];
    Unk_main_OwnedSlot slots[N];
};

#endif
