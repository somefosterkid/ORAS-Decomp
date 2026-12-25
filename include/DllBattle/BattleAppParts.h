// The two further heap objects some btl::app screens build: only their constructors, size and the slots called are known.
#ifndef DLLBATTLE_BATTLEAPPPARTS_H
#define DLLBATTLE_BATTLEAPPPARTS_H

#include "types.h"
#include "main/Unk_0014D580.h"

struct Unk_main_Heap;

// 0x1c bytes, built by code.bin 0041E8A4
class Unk_main_Obj0041E8A4 {
public:
    Unk_main_Obj0041E8A4(Unk_main_Heap *heap, Unk_main_Heap *heap1, u32 a, u32 b);
    virtual ~Unk_main_Obj0041E8A4();  // slots 0,1
    u8 unk_4[0x18];
};

// 0xf0 bytes, built by code.bin 0041A21C
class Unk_main_Obj0041A21C {
public:
    Unk_main_Obj0041A21C(void *device, Unk_0014D580 *ctrl, u32 a, Unk_main_Heap *heap, u32 b);
    virtual ~Unk_main_Obj0041A21C();  // slots 0,1
    virtual void vf2(u32 a);
    virtual void vf3();
    virtual void vf4(u32 a);
    virtual s32 vf5();
    u8 unk_4[0xec];
};

#endif
