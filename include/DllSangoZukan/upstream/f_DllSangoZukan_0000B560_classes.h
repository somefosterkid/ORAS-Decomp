#ifndef INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_0000B560_CLASSES_H
#define INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_0000B560_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllSangoZukan_0000B560.cpp; names are guesses
#include "types.h"

struct Unk_ZukanBarButton {
    u8 id;
    u8 pad_1[7];
};

struct Unk_ZukanTouchBar {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool IsBusy();
    u8 pad_4[0xc];
    void* layout;
    u8 pad_14[0x78];
    u8 mode;
    u8 pad_8D[0x57];
    u32 button;
    u32 unk_E8;
    u32 count;
};


#endif
