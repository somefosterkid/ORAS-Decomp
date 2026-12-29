#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00099470_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00099470_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00099470.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllField_00099470__DllField_0x00099470.cpp
#include "types.h"
// Fields and helper names are guesses; only the offsets, values and calls are the game's.
class Unk_Heap;
class Unk_DllField_HeapOwner {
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
    virtual Unk_Heap* GetHeap();
};
struct Unk_DllField_Request_f_DllField_00099470 {
    u8 mode;
    u32 file;
    u32 unk_8;
    u8 unk_C;
    Unk_Heap* heap;
    Unk_Heap* workHeap;
    void* buffer;
    u32 size;
    u32* read;
    Unk_DllField_Request_f_DllField_00099470() : mode(0x10), file(0), unk_8(0), unk_C(0), heap(0), workHeap(0), buffer(0), size(0), read(0) {}
};
struct Unk_DllField_Ids {
    void* unk_0[3];
};
struct Unk_DllField_Shown_f_DllField_00099470 {
    u8 pad_0[0x14];
    void* unk_14;
    void* unk_18;
    void* unk_1C;
};
struct Unk_DllField_Loader_f_DllField_00099470 {
    void* owner;
    u8 pad_4[0x4c];
    u8 state;
    u8 pad_51[7];
    u32 step;
    u8 pad_5C[0x1c];
    void* files;
    u8 pad_7C[4];
    Unk_DllField_HeapOwner* heaps;
    u8 pad_84[0xe4];
    Unk_DllField_Ids* ids;
    u8 pad_16C[0x18];
    void* buffer;
    u32 read;
};

#endif
