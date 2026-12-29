#ifndef INCLUDE_DLLFIELD_UPSTREAM_SWITCHFORMS_H
#define INCLUDE_DLLFIELD_UPSTREAM_SWITCHFORMS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/SwitchForms.cpp: the declarations of that file; names are guesses
#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

class Unk_DllField_WarpView {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Close();
    virtual bool IsBusy();
};

struct Unk_DllField_WarpStep {
    u8 pad_0[0x8];
    Unk_DllField_WarpView* unk_8;
    u32 unk_C;
    u8 pad_10[0x14];
    void** unk_24;
    u8 unk_28;
    u8 unk_29;
    u8 unk_2A;
};

extern "C" {
void f_DllField_00000270(void*);
void f_DllField_000003F8(Unk_DllField_WarpView*, u32);
bool f_DllField_00000550();
void f_DllField_00000568(u32, u32, u32, u32);
void f_DllField_00012C28(Unk_DllField_WarpStep*);
void f_DllField_00092418(void*, u32);
void f_DllField_00092434(void*);
}

struct Unk_DllField_RideView_SwitchForms {
    u8 pad_0[0xc];
    void* unk_C;
    u8 pad_10[0x14];
    u8 unk_24;
};

struct Unk_DllField_RideActor {
    u8 pad_0[0x1a4];
    u32 unk_1A4;
};

struct Unk_DllField_RideTask_SwitchForms {
    u8 pad_0[0x18];
    u32 unk_18;
    Unk_DllField_RideView_SwitchForms* unk_1C;
    Unk_DllField_RideActor* unk_20;
};

extern "C" {
void f_DllField_00000328(u32, u32, s32, u32);
void f_DllField_00001568(void*, u32);
bool f_DllField_000019E8(void*);
bool f_DllField_00001C28(void*);
void f_DllField_00032708(Unk_DllField_RideTask_SwitchForms*);
void f_DllField_00032824(Unk_DllField_RideTask_SwitchForms*, void*);
void f_DllField_00088138(Unk_DllField_RideView_SwitchForms*, u32, u32);
}

struct Unk_DllField_PlaceArgs {
    u8 pad_0[0x4];
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_DllField_PlaceRow_SwitchForms {
    u8 pad_0[0x2];
    u16 unk_2;
    u8 pad_4[0x2];
    u8 unk_6;
    u8 pad_7[0x11];
};

struct Unk_DllField_PlaceText {
    u8 pad_0[0x18];
};

extern "C" {
void* f_DllField_00000278(u32);
void f_DllField_00001048();
void f_DllField_000022E8(void*, u32, u32**);
void f_DllField_00002430(void*, u16, Unk_DllField_PlaceRow_SwitchForms*);
void f_DllField_00002B60(Unk_DllField_PlaceText*);
void f_DllField_00002B68(Unk_DllField_PlaceText*, void*, u16);
u32 f_DllField_00002B70(Unk_DllField_PlaceText*);
u32 f_DllField_00002B78(Unk_DllField_PlaceText*);
}

struct Unk_DllField_TileInfo {
    u8 pad_0[0xc];
    void* unk_C;
    u8 pad_10[0x4];
    u8 unk_14;
    u8 pad_15[0x3];
    u16 unk_18;
    u8 pad_1A[0xa];
    u8 unk_24;
};

extern "C" {
bool f_DllField_00000BD0(void*);
}

struct Unk_DllField_RideMap {
    u8 pad_0[0x24];
    void* unk_24;
};

struct Unk_DllField_RideScene {
    u8 pad_0[0x14];
    Unk_DllField_RideMap* unk_14;
};

struct Unk_DllField_RideInfo {
    u8 pad_0[0xe];
    u8 unk_E;
};

struct Unk_DllField_RideEvent {
    u8 pad_0[0x1c];
    Unk_DllField_RideScene* unk_1C;
    u8 pad_20[0x8];
    Unk_DllField_RideInfo* unk_28;
    u8 pad_2C[0xd];
    u8 unk_39;
    u8 pad_3A[0xe];
    u8 unk_48;
};

#endif
