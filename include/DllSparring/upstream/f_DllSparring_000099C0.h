#ifndef INCLUDE_DLLSPARRING_UPSTREAM_F_DLLSPARRING_000099C0_H
#define INCLUDE_DLLSPARRING_UPSTREAM_F_DLLSPARRING_000099C0_H

// from lovinitvernon/oras-decomp (CC0), src/DllSparring/unsorted/f_DllSparring_000099C0.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllSparring_000099C0__DllSparring_0x000099C0.cpp
#include "types.h"

// Every name here is a guess, made from how the code uses the values.
// gfl::grp::g3d::H3dResource, named by the module's import stub of its constructor
class t_DllSparring_00000720 {
public:
    t_DllSparring_00000720();
    virtual ~t_DllSparring_00000720();
    u8 unk_4[0x48];
};

typedef t_DllSparring_00000720 Resource;

struct Heaps {
    void* unk_0;
    void* heap;
    void* GetHeap() const { return heap; }
};

struct FileId {
    s32 first;
    s32 second;
};

struct FilePair {
    Resource* first;
    Resource* second;
};

struct Slot_f_DllSparring_000099C0 {
    s32 id;
    Resource* model;
    s32 count;
    FilePair* files;
};

struct Cache {
    Heaps* heaps;
    Heaps* files;
    void* archive;
    Slot_f_DllSparring_000099C0* slots;
    s32 count;
};

#endif
