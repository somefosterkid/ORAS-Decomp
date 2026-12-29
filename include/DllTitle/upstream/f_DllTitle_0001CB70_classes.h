#ifndef INCLUDE_DLLTITLE_UPSTREAM_F_DLLTITLE_0001CB70_CLASSES_H
#define INCLUDE_DLLTITLE_UPSTREAM_F_DLLTITLE_0001CB70_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllTitle_0001CB70.cpp; names are guesses
#include "types.h"

struct Unk_MovieMemory_f_DllTitle_0001CB70 {
    u32 unk_0;
    void* (*allocate)(u32 size);
    void (*free)(void* memory);
};

class MoLiveDemuxerMemoryCtr {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    void* operator new(__typeof__(sizeof(0)), void* memory) { return memory; }
};

class MoLiveReaderCtr {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

class t_DllTitle_0001B618 {
public:
    t_DllTitle_0001B618(MoLiveDemuxerMemoryCtr* memory, u32 a);
    u8 pad_0[0x14C0];
};

class Unk_MovieDemuxer : public t_DllTitle_0001B618 {
public:
    Unk_MovieDemuxer(MoLiveDemuxerMemoryCtr* memory) : t_DllTitle_0001B618(memory, 0) {}
    void* operator new(__typeof__(sizeof(0)), void* memory) { return memory; }
    MoLiveReaderCtr reader;
};

struct Unk_MovieHandle {
    MoLiveDemuxerMemoryCtr* memory;
    Unk_MovieDemuxer* demuxer;
};


#endif
