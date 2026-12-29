#ifndef INCLUDE_DLLDENDOUPC_UPSTREAM_F_DLLDENDOUPC_000021AC_CLASSES_H
#define INCLUDE_DLLDENDOUPC_UPSTREAM_F_DLLDENDOUPC_000021AC_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllDendouPC_000021AC.cpp; names are guesses
#include "types.h"

struct Unk_DendouModel;
struct Unk_DendouRow {
    u8 pad_0[0xC];
    Unk_DendouModel* model;
    u8 ready;
    u8 shown;
    u8 pad_12[2];
};

class Unk_DendouLoader {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(u32 at, Unk_DendouRow* row, u32 a2);
    virtual bool vf0C(u32 at);
};

struct Unk_DendouFile {
    u8 pad_0[0x344];
    bool loaded;
};

struct Unk_DendouPart {
    u8 pad_0[0xC];
    Unk_DendouFile* file;
    u8 unk_10;
    bool unk_11;
    bool unk_12;
    u8 step;
    u32 unk_14;
};

struct Unk_DendouLoad {
    u8 pad_0[0x10];
    void* unk_10;
    void* unk_14;
    Unk_DendouPart part;
    bool IsReady() const { return part.file != 0 && part.file->loaded && part.unk_11; }
};

struct Unk_DendouGraphics {
    u32 unk_0;
    void* unk_4;
    void* system;
    u8 state;
    u8 pad_D[3];
    Unk_DendouLoader* loader;
    Unk_DendouRow rows[6];
    Unk_DendouLoad* load;
    u8 pad_90[0x24];
    void* unk_B4;
    void* unk_B8;
    u8 unk_BC;
    u8 unk_BD;
};


#endif
