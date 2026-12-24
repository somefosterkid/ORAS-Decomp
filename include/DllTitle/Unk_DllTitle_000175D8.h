#ifndef INCLUDE_DLLTITLE_UNK_DLLTITLE_000175D8_H
#define INCLUDE_DLLTITLE_UNK_DLLTITLE_000175D8_H

#include "types.h"
#include "HeapNew.h"
#include "Vec3.h"
#include "main/Unk_DemoCameraDesc.h"
#include "main/Unk_Rec64Table.h"
#include "main/Unk_main_0037858C.h"
#include "Unk_DllSangoZukan_vtable_000311FC.h"
#include "DllTitle/Unk_DllTitle_flow_00011778_A0.h"

// The types of the title screen's setup (DllTitle 0x175D8). Names are guesses from the use.

// The scene object at flow +0x48 (code.bin 0x00364AC0 and following are its members).
struct Unk_DllTitle_Scene {
    u32 m_0;
    u32 m_4;
    s32 m_8;
    s32 m_c;
    u8 m_pad10[0x28];
    void *m_38;                 // renderer: code.bin 0x00391AA8 posts a camera to it
};

// The camera parameters code.bin 0x00364698 hands to the camera's Setup (slot 25).
struct Unk_DllTitle_CameraParam {
    Vec3 m_position;
    Vec3 m_target;
    f32 m_value[6];
    s8 m_flag;
};

// The nine words code.bin 0x003643A0 reads.
struct Unk_DllTitle_BufferDesc {
    Unk_DllTitle_BufferDesc() {}
    Unk_DllTitle_BufferDesc(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8)
        : m_0(a0), m_4(a1), m_8(a2), m_c(a3), m_10(a4), m_14(a5), m_18(a6), m_1c(a7), m_20(a8) {}
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
};

struct Unk_DllTitle_ItemId {
    u32 m_id;
    u32 m_flag;
};

// The setup block of the DllSequence player (second argument of its constructor 0x142CC).
struct Unk_DllTitle_SequenceSetup {
    Unk_DllTitle_SequenceSetup()
        : m_heap(0), m_4(0), m_8(0), m_renderer(0), m_10(0), m_record(0)
    {
        m_item[0].m_id = 0;
        m_item[0].m_flag = 0;
        m_item[1].m_id = 0;
        m_item[1].m_flag = 0;
        m_item[2].m_id = 0;
        m_item[2].m_flag = 0;
        m_item[3].m_id = 0;
        m_item[3].m_flag = 0;
        m_38 = 0;
        m_3c = 0;
    }

    Unk_main_Heap *m_heap;
    void *m_4;
    void *m_8;
    void *m_renderer;
    s32 m_10;
    Unk_Rec64 *m_record;
    Unk_DllTitle_ItemId m_item[4];
    void *m_38;
    void *m_3c;
};

struct Unk_DllTitle_SequenceMsg;
extern "C" void sub_DllTitle_00000680(Unk_DllTitle_SequenceMsg *self);   // DllSequence 0x5BA8 (constructor)
extern "C" void sub_DllTitle_00000690(Unk_DllTitle_SequenceMsg *self);   // DllSequence 0x5C64 (destructor)

// The 0xF8-byte object DllSequence 0x5BA8 constructs.
struct Unk_DllTitle_SequenceMsg {
    Unk_DllTitle_SequenceMsg() { sub_DllTitle_00000680(this); }
    ~Unk_DllTitle_SequenceMsg() { sub_DllTitle_00000690(this); }

    Unk_ZukanHelper68 *m_helper;
    u32 m_4[15];
    u32 m_40;
    u32 m_44;
    u32 m_48[44];
};

typedef void (Unk_DllTitle_flow_00011778_A0::*Unk_DllTitle_Handler)();

struct Unk_DllTitle_Callback {
    void Set(Unk_DllTitle_flow_00011778_A0 *object, const Unk_DllTitle_Handler &func) {
        m_object = object;
        m_func = func;
    }

    Unk_DllTitle_flow_00011778_A0 *m_object;
    Unk_DllTitle_Handler m_func;
};

struct Unk_DllTitle_SequenceUnit {
    u8 m_pad0[0x140];
    u32 *m_140;
    u8 m_pad144[0xd0];
    Unk_DllTitle_Callback m_callback[7];
};

// The 0x1838-byte DllSequence player.
struct Unk_DllTitle_Sequence {
    u8 m_pad0[0xc];
    Unk_DllTitle_SequenceUnit *m_unit;
    u8 m_pad10[0x1838 - 0x10];
};

// The module's constant blocks: handlers of the player, and the default camera parameters.
struct Unk_DllTitle_HandlerTable {
    u32 m_0[3];
    Unk_DllTitle_Handler m_handler[7];
};
extern "C" const Unk_DllTitle_HandlerTable data_DllTitle_0001E42C;

struct Unk_DllTitle_CameraTable {
    u32 m_0[33];
    Unk_DllTitle_CameraParam m_camera;
};
extern "C" const Unk_DllTitle_CameraTable data_DllTitle_0001E82C;

#endif
