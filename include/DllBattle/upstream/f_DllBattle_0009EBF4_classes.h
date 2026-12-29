#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0009EBF4_CLASSES_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0009EBF4_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllBattle_0009EBF4.cpp; names are guesses
#include "types.h"

struct Unk_MoveRow {
    u8 slot;
    u8 id;
    u8 unk_2[6];
    void* text;
    u8 unk_C[2];
    u8 count;
    u8 unk_F[9];
};

class Unk_Owner {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30();
    virtual void* FindBusy();
};

struct Btl_MovePanel_f_DllBattle_0009EBF4 {
    u32 unk_0;
    u8 view[0x1C];
    Unk_Owner* owner;
    u8 unk_24[0xBF];
    u8 slot;
    u8 id;
    u8 unk_E5[0xF];
    void* text;
    u8 unk_F8[4];
    void* buttons;
    void* cursor;
    u8 shown;
    u8 step;
    u8 count;
};


#endif
