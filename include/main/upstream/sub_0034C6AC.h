#ifndef INCLUDE_MAIN_UPSTREAM_SUB_0034C6AC_H
#define INCLUDE_MAIN_UPSTREAM_SUB_0034C6AC_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0034C6AC.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/sub_0034C6AC__0x0034C6AC.cpp
#include "types.h"
// All names are guesses; only the offsets, the values and the calls are the game's.
class Unk_main_Listener {
public:
    virtual void Released(void* owner);
    virtual void Held(void* owner);
    virtual void Cancelled(void* owner);
};
struct Unk_main_TouchButton {
    u8 pad_0[4];
    void* owner;
    void* layout;
    u8 pad_C[4];
    u32 pane;
    u32 restAnimation;
    u8 pad_18[8];
    u32 animation;
    u8 pad_24[0xC];
    Unk_main_Listener* listener;
    bool heldOnce;
    bool enabled;
    u8 pad_36[2];
    u32 frames;
    u32 limit;
    u8 pad_40[6];
    u8 late;
    u8 step;
    bool released;
    bool pressed;
    bool cancelled;
};

#endif
