#ifndef INCLUDE_MAIN_UNK_DEMOSCENEDESC_H
#define INCLUDE_MAIN_UNK_DEMOSCENEDESC_H

#include "types.h"
#include <stddef.h>

// g6t943: the scene setup of the demo modules (DllFieldDemo 0x84C, DllPorocCase 0x17B4, DllSangoStaffroll 0x740).
// Names are guesses; the layouts are the offsets the game stores.
struct Unk_main_Heap;

// A 0x64-byte record the setup news as an array. Its constructor is inline and emitted in every module that takes its
// address for __aeabi_vec_ctor_nocookie_nodtor (DllFieldDemo 0x20CC); the stores are the ones that copy makes.
struct Unk_DemoSceneLayer {
    Unk_DemoSceneLayer()
    {
        m_00 = 0xC0; m_04 = 0xC0; m_08 = 0xC0; m_0c = 0xC0;
        m_10 = 8; m_14 = 8; m_18 = 8; m_1c = 8;
        m_20 = 4; m_24 = 4; m_28 = 4;
        m_2c = 0x40; m_30 = 0x40; m_34 = 0x40; m_38 = 0x40; m_3c = 0x40;
        m_40 = 1;
        m_44 = 4;
        m_48 = 0x200;
        m_4c = 1;
        m_50 = 0x3E8;
        m_54 = 0x3E8;
        m_58 = 0;
        m_5c = 1;
        m_60 = 8;
    }

    s32 m_00;
    s32 m_04;
    s32 m_08;
    s32 m_0c;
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
    s32 m_3c;
    s8 m_40;
    s32 m_44;
    s32 m_48;
    s8 m_4c;
    s32 m_50;
    s32 m_54;
    s32 m_58;
    s32 m_5c;
    s32 m_60;
};

// The description handed to the scene object's constructor (code.bin 0x00392D40), with its inline defaults.
struct Unk_SceneDesc_00392D40 {
    Unk_SceneDesc_00392D40()
        : m_00(0x100), m_04(8), m_08(8), m_0c(8), m_10(4), m_14(0x100), m_18(8), m_1c(8), m_20(8), m_24(8), m_28(0),
          m_2c(0), m_layerCount(1), m_layers(0), m_38(2), m_3c(0)
    {
    }

    s32 m_00;
    s32 m_04;
    s32 m_08;
    s32 m_0c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1c;
    s32 m_20;
    s32 m_24;
    s32* m_28;
    s32 m_2c;
    s32 m_layerCount;
    Unk_DemoSceneLayer* m_layers;
    s32 m_38;
    s32 m_3c;
};

// The stack description the demo setups fill: the scene's description and what they keep behind it.
struct Unk_DemoSceneDesc : public Unk_SceneDesc_00392D40 {
    Unk_DemoSceneDesc() : m_40(0xE), m_48(0x80), m_4c(1) {}

    s32 m_40;
    s32 m_44;
    s32 m_48;
    u8 m_4c;
};

// The 0x54-byte object built from the description (constructor code.bin 0x00392D40; the modules' import).
class Unk_main_00392D40 {
public:
    Unk_main_00392D40(void *gfx, const Unk_SceneDesc_00392D40* desc, u32 flags);
    virtual ~Unk_main_00392D40();      // the constructor stores a vtable (code.bin data 0x005DDD50); slots not known

    s32 m_04;       // the constructor's stores (code.bin 0x00392D40)
    s32 m_08;
    s32 m_0c;
    s32 m_10;
    s8 m_14;
    s32 m_18;
    s8 m_1c;
    s16 m_1e;
    s16 m_20;
    s32 m_24;
    s32 m_28;
    s32 m_2c;
    s32 m_30;
    s32 m_34;
    s32 m_38;
    s32 m_3c;
    s32 m_40;
    s32 m_44;
    s32 m_48;
    s32 m_4c;
    s32 m_50;
};

// The array new of the setup (code.bin 0x004F2D98: size, heap; the third argument is passed but not read there).
void* operator new[](size_t size, Unk_main_Heap* heap, u32 arg);

#endif
