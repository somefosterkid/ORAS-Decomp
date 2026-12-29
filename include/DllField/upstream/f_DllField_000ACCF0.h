#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000ACCF0_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000ACCF0_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000ACCF0.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN5field9subscreen3pmn11PMN_MapNavi3vf2EPj__DllField_0x000ACCF0.cpp
#include "types.h"
// Names are guesses; only the offsets, values and calls are the game's.
class Unk_DllField_Deletable_f_DllField_000ACCF0 {
public:
    virtual void vf00();
    virtual void vf04();
};
struct Unk_DllField_NaviSlot {
    u32 unk_0;
    void* listener;
};
struct Unk_DllField_NaviSlots {
    Unk_DllField_NaviSlot rows[8];
    u8 pad_40[0x24];
    void** current;
};
class Unk_DllField_NaviCaller {
public:
    virtual void Vf0(u32 a1);
};
class Unk_DllField_NaviListener {
public:
    virtual u32 Answer();
    Unk_DllField_NaviListener* Self() { return this; }
    u32 unk_C;
};
struct Unk_DllField_NaviOwner_f_DllField_000ACCF0 {
    u8 pad_0[0x14];
    void* heap;
};
struct Unk_DllField_NaviImage {
    void* image;
    u32 unk_4;
};
struct Unk_DllField_NaviView {
    u32 unk_0;
    void** files;
    Unk_DllField_NaviOwner_f_DllField_000ACCF0* owner;
    u8 pad_C[0x8C];
    Unk_DllField_NaviImage images[3];
};
namespace field {
namespace subscreen {
namespace pmn {
class Unk_DllField_NaviBase {
public:
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2(u32* step);
    Unk_DllField_NaviCaller* unk_4;
};
class PMN_MapNavi : public Unk_DllField_NaviBase, public Unk_DllField_NaviListener {
public:
    virtual u32 vf2(u32* step);
    virtual u32 Answer();
    Unk_DllField_NaviView* m_view;
    Unk_DllField_NaviSlots* m_slots;
    u8 pad_18[0xC];
    Unk_DllField_Deletable_f_DllField_000ACCF0* unk_24;
    Unk_DllField_Deletable_f_DllField_000ACCF0* unk_28;
    u8 pad_2C[0x310];
    void* unk_33C;
};
}
}
}

#endif
