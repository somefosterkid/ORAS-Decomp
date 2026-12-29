#ifndef INCLUDE_DLLPSSFAVORITE_UPSTREAM_F_DLLPSSFAVORITE_00001424_CLASSES_H
#define INCLUDE_DLLPSSFAVORITE_UPSTREAM_F_DLLPSSFAVORITE_00001424_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllPssFavorite_00001424.cpp; names are guesses
#include "types.h"

class Unk_Heap;
struct Unk_ScreenWork_f_DllPssFavorite_00001424;
class Unk_Screen_f_DllPssFavorite_00001424 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    u8 pad_4[0x7c];
    Unk_ScreenWork_f_DllPssFavorite_00001424* m_owner;
};

struct Unk_ScreenInfo_f_DllPssFavorite_00001424 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    s16 unk_10;
};

struct Unk_ScreenWork_f_DllPssFavorite_00001424 {
    u32 unk_0;
    Unk_Screen_f_DllPssFavorite_00001424* m_screen;
    u32 m_param;
    Unk_Heap* m_heap;
    u8 pad_10[0x10];
    Unk_ScreenInfo_f_DllPssFavorite_00001424* m_info;
    bool m_ready;
    bool unk_25;
};


#endif
