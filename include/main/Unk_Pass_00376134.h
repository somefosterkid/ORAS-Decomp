#ifndef INCLUDE_MAIN_UNK_PASS_00376134_H
#define INCLUDE_MAIN_UNK_PASS_00376134_H
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"

struct Unk_Item_00376134 {
    u8 m_pad0[0x294];
    f32 m_weight;
};

struct Unk_Host_00376134 {
    u8 m_pad0[0xA4];
    Unk_Item_00376134 *m_cur;
    u8 m_padA8[0x4];
    Unk_Item_00376134 **m_items;
    u8 m_padB0[0x8];
    s32 m_index;
};

struct Unk_Renderer_00376134;
struct Unk_Table_00376134;
struct Unk_Element_00376134;

struct Unk_System_00376134 {
    u8 m_pad0[0x4];
    Unk_Host_00376134 *m_host;
    u8 m_pad8[0x1C];
    Unk_Renderer_00376134 *m_renderer;
    u8 m_pad28[0xC];
    s32 m_34;
};

struct Unk_Scene_00376134 {
    u8 m_pad0[0x178];
    Unk_Table_00376134 *m_table;
};

struct Unk_Block_00376134 {
    u8 m_pad0[0x8];
    s32 m_8;
    u8 m_padC[0x10];
    s32 m_id;
    u8 m_pad20[0x8];
    u8 m_data[4];
};

struct Unk_List_00376134 {
    u8 m_pad0[0xC];
    Unk_Element_00376134 *m_first;
    Unk_Element_00376134 *m_last;
};

struct Unk_Model_00376134 {
    u8 m_pad0[0x4];
    Unk_List_00376134 *m_list;
    u8 m_pad8[0x4];
    s32 m_index;
};

struct Unk_Camera_00376134 {
    u8 m_pad0[0x148];
    Mtx34 m_view;
};

struct Unk_Counts_00376134 {
    u32 m_0;
    u32 m_4;
};

struct Unk_Pass_00376134 {
    Unk_Scene_00376134 *m_scene;
    Unk_System_00376134 *m_system;
    Unk_Block_00376134 *m_block;
    Vec3 m_pos;
    Unk_Model_00376134 *m_model;
    Unk_Counts_00376134 *m_counts;
    u8 m_mode;
    Mtx34 m_view;
    Mtx34 m_inverse;
    u32 m_hasInverse;
};

struct Unk_Functor_00376134 {
    Unk_Host_00376134 *m_host;
    Unk_Renderer_00376134 *m_renderer;
    Unk_Pass_00376134 *m_pass;
};

struct Unk_State_00376134 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
};

struct Unk_Globals_00376134 {
    u8 m_pad0[0xA];
    s16 m_a;
    s16 m_c;
    u8 m_padE[0x2E];
    s32 m_3c;
    u8 m_pad40[0x2C];
    void (*m_panic)(s32 *);
};

#endif
