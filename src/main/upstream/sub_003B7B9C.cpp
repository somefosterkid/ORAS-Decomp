// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003B7B9C.cpp
// file: src/main/unsorted/sub_003B7B9C__0x003B7B9C.cpp
// Class names are the game's or t_ plus an address; every other name is a guess.
#include "types.h"
#include "main/upstream/sub_003B7B9C_classes.h"

//! 0x003B7B9C sub_003B7B9C
extern Unk_Global_sub_003B7B9C* data_00617A68;
extern "C" void* sub_001235A8(u32 size, void* heap);
extern "C" Unk_Call* sub_00128E98(void* memory, void* heap, u32 number, u32 kind);
extern "C" void sub_00128E4C(Unk_Call* call, void* value, Unk_Holder_sub_003B7B9C* to);
extern "C" Unk_Holder_sub_003B7B9C* sub_003B7B9C(Unk_Holder_sub_003B7B9C* to, void* value, void* heap) {
    void* memory = sub_001235A8(0x78, heap);
    Unk_Call* call = memory != 0 ? sub_00128E98(memory, heap, data_00617A68->unk_3C, 1) : 0;
    sub_00128E4C(call, value, to);
    if (call != 0) {
        call->Release();
    }
    to->unk_24 = value;
    return to;
}

