#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000AD8E0_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000AD8E0_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000AD8E0.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN5field9subscreen3pmn12PMN_PlayNavi3vf0EPj__DllField_0x000AD8E0.cpp
#include "types.h"
// Names are guesses; only the offsets, values and calls are the game's.
struct Unk_DllField_NaviListener_f_DllField_000AD8E0 { u32 unk_0[1]; };
struct Unk_DllField_NaviImage_f_DllField_000AD8E0 { void* image; u32 unk_4; };
struct Unk_DllField_NaviView_f_DllField_000AD8E0 {
    u32 unk_0;
    void** files;
    u8 pad_8[0x90];
    Unk_DllField_NaviImage_f_DllField_000AD8E0 images[3];
};
struct Unk_DllField_NaviRow { u32 unk_0[5]; };
extern "C" {
extern const u8 data_DllField_000FA954[];
extern const Unk_DllField_NaviRow data_DllField_000FBB10[];
void f_DllField_00073838(Unk_DllField_NaviView_f_DllField_000AD8E0*, u32, u32, u32);
bool f_DllField_00073B88(Unk_DllField_NaviView_f_DllField_000AD8E0*, u32, u32);
void f_DllField_000AD454(void*);
u32 f_DllField_00073794(Unk_DllField_NaviView_f_DllField_000AD8E0*, const u8*, u32);
void f_DllField_00073720(Unk_DllField_NaviView_f_DllField_000AD8E0*, const u8*, Unk_DllField_NaviImage_f_DllField_000AD8E0*, u32, u32, u32, u32);
void f_DllField_00004EC8(void*, void*);
void f_DllField_000736CC(Unk_DllField_NaviView_f_DllField_000AD8E0*, u32, const Unk_DllField_NaviRow*, u32);
void f_DllField_000AD5D8(void*);
void f_DllField_00001280(void*, u32);
void f_DllField_00074630(Unk_DllField_NaviView_f_DllField_000AD8E0*, u32, u32, u32);
f32 f_DllField_00003C68(void*, u32);
void f_DllField_00001318(void*, u32, f32);
bool f_DllField_00001260(void*, u32);
void f_DllField_0007361C(void*, Unk_DllField_NaviListener_f_DllField_000AD8E0*, u32, u32);
void f_DllField_0007404C(void*, u32);
}
namespace field {
namespace subscreen {
namespace pmn {
class PMN_PlayNavi {
public:
    virtual u32 vf0(u32* step);
    u32 unk_4;
    Unk_DllField_NaviListener_f_DllField_000AD8E0 m_listener;
    Unk_DllField_NaviView_f_DllField_000AD8E0* m_view;
    void* m_slots;
    u8 unk_14;
    u8 unk_15;
    u16 m_at;
    u16 m_count;
    u8 pad_1A[0xE];
    u32 m_page;
};
}
}
}

#endif
