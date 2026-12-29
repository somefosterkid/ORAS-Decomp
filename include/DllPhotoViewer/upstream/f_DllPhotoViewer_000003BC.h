#ifndef INCLUDE_DLLPHOTOVIEWER_UPSTREAM_F_DLLPHOTOVIEWER_000003BC_H
#define INCLUDE_DLLPHOTOVIEWER_UPSTREAM_F_DLLPHOTOVIEWER_000003BC_H

// from lovinitvernon/oras-decomp (CC0), src/DllPhotoViewer/unsorted/f_DllPhotoViewer_000003BC.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN3app12photo_viewer15PhotoViewerProc3vf3Ev__DllPhotoViewer_0x000003BC.cpp
#include "types.h"
// The main step function of the photo viewer. Class names are the game's, all others are guesses.
struct Unk_PhotoLoader;
class Unk_DllPhotoViewer_PhotoView {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~Unk_DllPhotoViewer_PhotoView();
    u8 pad_4[0x58];
    void* m_layout;
    u8 pad_60[0x20];
    Unk_PhotoLoader* m_loader;
    bool m_isMoving;
};
struct Unk_DllPhotoViewer_PhotoHeaps { void* m_heap; void* unk_4; };
extern "C" void* f_DllPhotoViewer_00000188(u32 size, void* heap);
class t_DllPhotoViewer_000010A0 : public Unk_DllPhotoViewer_PhotoView {
public:
    t_DllPhotoViewer_000010A0(Unk_DllPhotoViewer_PhotoHeaps* heaps, u32 a);
    void* operator new(__typeof__(sizeof(0)) size, void* heap) { return f_DllPhotoViewer_00000188(size, heap); }
    u8 pad_88[0x10];
};
struct Unk_DllPhotoViewer_PhotoListener { u32 unk_0; };

#endif
