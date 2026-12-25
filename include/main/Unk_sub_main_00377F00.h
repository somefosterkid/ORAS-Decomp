#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_00377F00_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_00377F00_H
#include <stddef.h>
#include "types.h"
#include "Vec3.h"
#include "Unk_main_vtable_005DBCA8.h"

struct Unk_sub_main_002DC7F0_Arg0;

// the heap: slot 7 gives the alignment passed to the allocation
class Unk_Heap_00377F00 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual s32 vf7();
};

struct Unk_Context_00377F00 {
    void *m_0;
    Unk_Heap_00377F00 *m_4;
};

typedef Unk_main_vtable_005DBCA8 Unk_GfxCamera_00377F00;  // nw::gfx::Camera

// 0x90 bytes, built by 0x00394A44
class Unk_CameraHolder_00377F00 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20(Unk_GfxCamera_00377F00 *camera);
    u8 unk_4[0x8c];
};

// passed on the stack and read as a float: not a plain f32 parameter
union Unk_FloatWord_00377F00 {
    f32 f;
    u32 u;
};

// one camera pointer, copied as a struct (0x00377ADC, 0x003780A8 move it through a float register)
struct Unk_GfxCameraRef_00377F00 {
    Unk_GfxCamera_00377F00 *m_ptr;
};

// the number of the resource the camera came from (its +0x04), copied as a struct
struct Unk_ResourceId_00377F00 {
    u32 m_value;
};

// what a caller of 0x00378208 may give; kept at +0x80 with the first word as 0 or 1
struct Unk_CameraParam_00377F00 {
    s32 m_0;
    u32 m_4;
    u32 m_8;
};

struct Unk_Object_00377F00 {
    u8 unk_0[8];
    Unk_ResourceId_00377F00 m_8;
    s32 m_c;
    u8 unk_10[0x10];
    Unk_GfxCameraRef_00377F00 m_20;  // +0x20, the first camera 0x00393E58 builds
    u8 unk_24[0x5c];
    Unk_CameraParam_00377F00 m_80;
    u8 unk_8c[4];
    s32 m_90;
    s32 m_94;
    Unk_CameraHolder_00377F00 *m_98;
    Unk_CameraHolder_00377F00 *m_9c;
    Unk_sub_main_002DC7F0_Arg0 *m_a0;
    f32 m_a4;
    f32 m_a8;
    f32 m_ac;
};

extern "C" void *sub_main_0012BB30(void *heap, s32 size, s32 align, s32 flag);

inline void *operator new(size_t size, Unk_Heap_00377F00 *heap) throw() {
    return sub_main_0012BB30(heap, size, heap->vf7(), 1);
}

#endif
