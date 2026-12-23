#ifndef INCLUDE_UNK_DLLBOX_SCENE_000129A0_H
#define INCLUDE_UNK_DLLBOX_SCENE_000129A0_H
#include <stddef.h>
#include "types.h"
#include "Unk_main_vtable_005DD490.h"

extern "C" u8 *sub_DllBox_00000218(u32 size, void *heap);

// Names are placeholders by address; the layout is what 000129A0 touches.
struct Unk_DllBox_129A0_Elem20 {
    Unk_DllBox_129A0_Elem20();
    u8 unk_0[0x20];
};

struct Unk_DllBox_129A0_Elem1C {
    Unk_DllBox_129A0_Elem1C();
    u8 unk_0[0x1C];
};

struct Unk_DllBox_129A0_Buffers {
    static void *operator new(size_t size, void *heap) throw() { return sub_DllBox_00000218((u32)size, heap); }
    Unk_DllBox_129A0_Buffers();
    void *m_0;
    u8 unk_4[0xC - 0x4];
    u8 m_C;
    u32 m_10;
    u8 unk_14[0x30 - 0x14];
    u8 m_30;
    u8 m_31;
    u8 unk_32[0x38 - 0x32];
    Unk_DllBox_129A0_Elem20 m_38[0x1E];
    u8 unk_3F8[0x41C - 0x3F8];
    Unk_DllBox_129A0_Elem1C m_41C[2];
    u8 unk_454[0xE40 - 0x454];
    u32 m_E40;
};

struct Unk_DllBox_129A0_Sound {
    static void *operator new(size_t size, void *heap) throw() { return sub_DllBox_00000218((u32)size, heap); }
    Unk_DllBox_129A0_Sound(void *archive, u32 value);
    void *m_0;
    void *m_4;
    void *m_8;
    void *m_C;
    void *m_10;
    void *m_14;
    u32 m_18;
    u32 m_1C;
    u8 unk_20[0x8];
    u32 m_28;
};

struct Unk_DllBox_129A0_Work {
    static void *operator new(size_t size, void *heap) throw() { return sub_DllBox_00000218((u32)size, heap); }
    Unk_DllBox_129A0_Work();
    Unk_DllBox_129A0_Buffers *m_0;
    Unk_DllBox_129A0_Sound *m_4;
    u8 m_8[0xF0];
    u8 m_F8[0xF0];
    u8 m_1E8[0xF0];
    u8 m_2D8[0x30];
    u8 m_308[0xF0];
    u8 *m_3F8[5];
    u8 unk_40C[0x514 - 0x40C];
    u32 m_514;
    u8 unk_518[0x520 - 0x518];
    u8 *m_520;
    u8 unk_524[0x56C - 0x524];
};

struct Unk_DllBox_Scene_000129A0 {
    u8 unk_0[0x14];
    void *m_14;
    u32 m_18;
    u32 m_1C;
    u8 unk_20[0x50 - 0x20];
    Unk_DllBox_129A0_Work *m_50;
    Unk_main_vtable_005DD490 m_54;
    Unk_main_vtable_005DD490 m_6C;
};
#endif
