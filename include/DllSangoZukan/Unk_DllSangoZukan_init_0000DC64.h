#ifndef INCLUDE_UNK_DLLSANGOZUKAN_INIT_0000DC64_H
#define INCLUDE_UNK_DLLSANGOZUKAN_INIT_0000DC64_H
#include "types.h"
#include "HeapNew.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030E0C.h"

// 0x18 bytes, constructed by sub_DllSangoZukan_00000870
struct Unk_DllSangoZukan_res18_0000DC64 {
    u8 unk_00[4];
    Unk_main_Heap *m_04;
    u8 unk_08[0x10];
};

// 0x2c bytes, constructed by sub_DllSangoZukan_00000880
struct Unk_DllSangoZukan_res2C_0000DC64 {
    u8 unk_00[0x2c];
};

struct Unk_DllSangoZukan_data13140_0000DC64 {
    u32 unk_00;
};

struct Unk_DllSangoZukan_save_0000DC64 {
    u8 unk_00[0x13140];
    Unk_DllSangoZukan_data13140_0000DC64 m_13140;
};

struct Unk_DllSangoZukan_pos_0000DC64 {
    u8 unk_00[4];
    u16 m_04;
    u16 GetZone() const { return m_04; }
};

struct Unk_DllSangoZukan_game_0000DC64 {
    Unk_DllSangoZukan_save_0000DC64 *m_00;
    u8 unk_04[0x11c];
    Unk_DllSangoZukan_pos_0000DC64 m_120;
};

struct Unk_DllSangoZukan_pane_0000DC64 {
    u8 unk_00[0xb7];
    u8 m_b7_0 : 1;
    u8 m_b7_1 : 7;
};

struct Unk_DllSangoZukan_map_0000DC64;
struct Unk_DllSangoZukan_field_0000DC64;

struct Unk_DllSangoZukan_shared_0000DC64 {
    u32 unk_00;
    Unk_DllSangoZukan_res18_0000DC64 *m_04;
    Unk_DllSangoZukan_res2C_0000DC64 *m_08;
    Unk_DllSangoZukan_map_0000DC64 *m_0C;
    Unk_DllSangoZukan_pane_0000DC64 *m_10;
};

struct Unk_DllSangoZukan_sys_0000DC64 {
    u8 unk_00[0x50];
    u32 m_50;
};

struct Unk_DllSangoZukan_parent_0000DC64 {
    u8 unk_00[8];
    u32 m_08;
    u8 unk_0C[4];
    Unk_DllSangoZukan_game_0000DC64 *m_10;
    u8 unk_14[8];
    Unk_DllSangoZukan_sys_0000DC64 *m_1C;
    u8 unk_20[0x28];
    Unk_DllSangoZukan_shared_0000DC64 *m_48;
};

struct Unk_DllSangoZukan_view_0000DC64 {
    u8 unk_00[8];
    Unk_main_Heap *m_08;
    u32 m_0C;
    u32 m_10;
    f32 m_14;
    Unk_DllSangoZukan_parent_0000DC64 *m_18;
    u8 unk_1C[0x10c];
    Unk_DllSangoZukan_vtable_00030E0C *m_128;
    Unk_DllSangoZukan_map_0000DC64 *m_12C;
    Unk_DllSangoZukan_pane_0000DC64 *m_130;
    Unk_DllSangoZukan_field_0000DC64 *m_134;
    u8 m_138;
    u8 unk_139[8];
    u8 m_141;
    u8 unk_142[2];
    u32 m_144;
    u8 m_148;
    u8 m_149;
    u8 unk_14A[2];
    u32 m_14C;
};
#endif
