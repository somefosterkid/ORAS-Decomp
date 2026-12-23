#ifndef DLLKAWAIGARI_KGSCENE_H
#define DLLKAWAIGARI_KGSCENE_H

#include "types.h"
#include <stddef.h>
#include "HeapNew.h"
#include "Vec3.h"

// The scene set up by DllKawaigari:0x0003D2B8 and the records it builds. All names are guesses from the role;
// the layouts are the offsets the game stores.

struct KgApp {
    u32 m_0;
    Unk_main_Heap *m_4;
};

struct KgGfx {
    virtual void vf0();
    virtual void vf1();
    virtual void *Alloc(u32 size, s32 align);
    Unk_main_Heap *m_4;
};

struct KgBlock {
    u8 m_0[8];
    u8 m_8[0x1220];
    u8 m_1228[4];
};

struct KgBlockRef {
    KgBlock *m_0;
};

struct KgResource {
    u8 m_0[0x1c];
    KgBlockRef *m_1c;
};

struct KgSceneArg {
    u8 m_0[0x14];
    KgResource *m_14;
};

// The 0xa8-byte object that is returned (constructor DllKawaigari:0x000438B0).
struct KgBoard {
    u8 m_0[0x60];
    s32 m_60;
    s32 m_64[0x11];

    void Push(u8 n, u8 v) {
        m_60 = n;
        m_64[m_60] = v;
    }
};

struct KgRender {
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
    virtual void Attach(KgApp *app, void *set, s32 a, s32 b, s32 c, s32 d);
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void SetVisible(s32 a, s32 b);
};

struct KgView;

struct KgCamera {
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
    virtual void vf20();
    virtual KgView *GetView();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void Setup(KgGfx *gfx, const Vec3 &eye, const Vec3 &at, f32 nearZ, f32 farZ, f32 a, f32 b, f32 c, f32 d,
                       u32 e);

    KgCamera *Active() { return m_94 != 0 ? m_94 : this; }

    u8 m_4[0x90];
    KgCamera *m_94;
};

// 0x40-byte layers, newed as arrays; the constructor is DllKawaigari:0x00000DC0.
struct KgLayer {
    KgLayer();
    static void *operator new[](size_t size, Unk_main_Heap *heap) throw() { return sub_00123574(size, heap); }
    static void operator delete[](void *p, size_t size);

    u8 m_0[4];
    void *m_4;
    u8 m_8[0x38];
};

// The 0x40-byte description the scene object is built from.
struct KgSceneDesc {
    KgSceneDesc()
        : m_0(0x100), m_4(8), m_8(8), m_c(8), m_10(4), m_14(0x100), m_18(8), m_1c(8), m_20(8), m_24(8), m_28(0),
          m_2c(0), m_30(1), m_34(0), m_38(2), m_3c(0)
    {
    }

    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1c;
    s32 m_20;
    s32 m_24;
    const void *m_28;  // lens record, 0 when unused
    s32 m_2c;
    s32 m_30;
    const void *m_34;  // heap description, 0 when unused
    s32 m_38;
    s32 m_3c;
};

// The 0x4c-byte render target description, two of them.
struct KgTargetDesc {
    KgTargetDesc()
        : m_0(2), m_c(0x8058), m_10(0), m_14(0x20000), m_18(0), m_1c(0), m_20(0), m_24(0), m_28(1), m_2c(0x2000000),
          m_30(0), m_34(0), m_38(1)
    {
        m_4 = 0x200;
        m_8 = 0x100;
        m_3c = 0.0f;
        m_40 = 1.0f;
        m_44 = 4;
        m_48 = 0;
    }

    u8 m_0;
    s32 m_4;
    s32 m_8;
    u32 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1c;
    s32 m_20;
    s32 m_24;
    s32 m_28;
    s32 m_2c;
    s32 m_30;
    s32 m_34;
    s32 m_38;
    f32 m_3c;
    f32 m_40;
    s32 m_44;
    s32 m_48;
};

struct KgStencilDesc {
    s32 m_0;
    s32 m_4;
    u8 m_8;
    s32 m_c;
    s32 m_10;
};

struct KgShared {
    KgShared(Unk_main_Heap *heap) : m_0(heap), m_13(0) {}

    Unk_main_Heap *m_0;
    u8 m_4[0xf];
    u8 m_13;
};

struct KgTexture;
struct KgWindow;
struct KgScene3D;
struct KgWork;
struct KgModel;
struct KgPrintSet;
struct KgPanel;

struct KgScene {
    KgApp *m_0;
    KgGfx *m_4;
    KgWindow *m_8;
    KgWork *m_c;
    KgModel *m_10;
    KgScene3D *m_14;
    KgCamera *m_18;
    KgCamera *m_1c;
    KgLayer *m_20;
    KgPrintSet *m_24;
    KgPanel *m_28;
    u8 m_2c[0x3c];
    s32 m_68;
    s32 m_6c;
    s32 m_70;
    s32 m_74[6];
    s32 m_8c[6];
    KgLayer *m_a4;
    u8 m_a8[0x40];
    void *m_e8;
    s32 m_ec;
    void *m_f0;
    void *m_f4;
    u8 m_f8[0x20];
    s32 m_118;
    u8 m_11c[0xc];
    void *m_128[2];
    s32 m_130;
    s32 m_134;
    s32 m_138;
};

#endif
