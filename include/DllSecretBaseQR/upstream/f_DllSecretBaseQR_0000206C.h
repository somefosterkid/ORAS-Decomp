#ifndef INCLUDE_DLLSECRETBASEQR_UPSTREAM_F_DLLSECRETBASEQR_0000206C_H
#define INCLUDE_DLLSECRETBASEQR_UPSTREAM_F_DLLSECRETBASEQR_0000206C_H

// from lovinitvernon/oras-decomp (CC0), src/DllSecretBaseQR/unsorted/f_DllSecretBaseQR_0000206C.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllSecretBaseQR_0000206C__DllSecretBaseQR_0x0000206C.cpp
#include "types.h"
// Fields and helper names are guesses; only the offsets, values and calls are the game's.
class Unk_Heap;
struct Unk_DllSecretBaseQR_Camera {
    u8 pad_0[0x88];
    void* unk_88;
};
struct Unk_DllSecretBaseQR_QrStep {
    u8 pad_0[0x2c];
    Unk_Heap* heap;
    void* deviceHeap;
    u8 pad_34[0xc];
    Unk_DllSecretBaseQR_Camera* camera;
    u8 pad_44[0x7c];
    u32 next;       // +0xC0
    u32 message;    // +0xC4
    u8 kind;        // +0xC8
    u8 pad_C9[0xdf];
    u32 frames;     // +0x1A8
    u8 pad_1AC[0x24];
    void* image;    // +0x1D0
    u8 failed;      // +0x1D4
};
struct Unk_Manager;
struct Unk_DllSecretBaseQR_Game {
    u8 pad_0[0x18];
    Unk_Manager* manager;
};
extern "C" {
void* f_DllSecretBaseQR_000001B8(u32 size, Unk_Heap* heap);
Unk_DllSecretBaseQR_Game* f_DllSecretBaseQR_000001D0();
void f_DllSecretBaseQR_000001E8(void* device, u32 on);
void f_DllSecretBaseQR_00000268(u32 sound, u32, s32, u32);
void* f_DllSecretBaseQR_00000298(void* heap, u32 size, u32 align);
void f_DllSecretBaseQR_000002D8(u32, u32, u32);
void* f_DllSecretBaseQR_000003C0(Unk_DllSecretBaseQR_Camera* camera);
bool f_DllSecretBaseQR_000003C8(void* device);
Unk_Heap* f_DllSecretBaseQR_000003D0(u32 id);
u32 f_DllSecretBaseQR_000003F0(void* device, u32 format, u32 width, u32 height);
void f_DllSecretBaseQR_000003F8(void* device, void* image, u32, u32);
Unk_Heap* f_DllSecretBaseQR_00000408(Unk_Manager* manager);
}
inline void* operator new(__typeof__(sizeof(0)) size, Unk_Heap* heap) throw() { return f_DllSecretBaseQR_000001B8(size, heap); }
class t_DllSecretBaseQR_000003D8 {
public:
    t_DllSecretBaseQR_000003D8(Unk_Heap* heap, Unk_Heap* work, u32 key);
    virtual ~t_DllSecretBaseQR_000003D8();
    u8 unk_4[0x84];
};
class t_DllSecretBaseQR_00000410 {
public:
    t_DllSecretBaseQR_00000410(Unk_Heap* heap);
    virtual ~t_DllSecretBaseQR_00000410();
    virtual bool v2();
    virtual void v3();
    virtual s32 v4();
    virtual void v5();
    u8 unk_4[0x18];
};
namespace app {
namespace errorevent {
class FatalErrorEvent : public t_DllSecretBaseQR_00000410 {
public:
    FatalErrorEvent(Unk_Heap* heap) : t_DllSecretBaseQR_00000410(heap) {}
    virtual ~FatalErrorEvent();
};
}
}

#endif
