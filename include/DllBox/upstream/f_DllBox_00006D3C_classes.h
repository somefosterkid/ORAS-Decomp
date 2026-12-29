#ifndef INCLUDE_DLLBOX_UPSTREAM_F_DLLBOX_00006D3C_CLASSES_H
#define INCLUDE_DLLBOX_UPSTREAM_F_DLLBOX_00006D3C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllBox_00006D3C.cpp; names are guesses
#include "DllBox/upstream/f_DllBox_00006D3C.h"

class Unk_BoxPart {
public:
    virtual ~Unk_BoxPart();
};

struct Unk_BoxReply {
    u8 unk_0[0x1C];
    u8 done;
    u8 unk_1D[3];
    Unk_BoxPart* part;
};

struct Unk_BoxReplyState {
    Unk_DllBox_BoxScene* unk_0;
    u8 unk_4[0x1C];
    s16 cursor;
    u8 unk_22[0x26];
    Unk_BoxReply* reply;
};

struct Unk_BoxReplyOwner {
    void* vtable;
    Unk_BoxReplyState state;
};


#endif
