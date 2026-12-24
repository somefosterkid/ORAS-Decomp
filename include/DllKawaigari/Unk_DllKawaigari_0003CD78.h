#ifndef DLLKAWAIGARI_UNK_DLLKAWAIGARI_0003CD78_H
#define DLLKAWAIGARI_UNK_DLLKAWAIGARI_0003CD78_H

#include "types.h"

struct Unk_0003CD78_Host;
struct Unk_0003CD78_Ctrl;
struct Unk_0003CD78_Target;
struct Unk_0003CD78_Effect;
struct Unk_0003CD78_Set;
struct Unk_0003CD78_Model;
struct Unk_0003CD78_Anim;
struct Unk_0003CD78_Node;
struct Unk_0003CD78_Item;
struct Unk_0003CD78_Link;

struct Unk_0003CD78_Vec4 {
    f32 x, y, z, w;
    Unk_0003CD78_Vec4(f32 ax, f32 ay, f32 az, f32 aw) : x(ax), y(ay), z(az), w(aw) {}
};

struct Unk_0003CD78_Params {
    u8 unk_00[0x48];
    s32 m_48;
};

struct Unk_0003CD78_Mgr {
    u8 unk_00[0x20];
    Unk_0003CD78_Params *m_20;
};

struct Unk_0003CD78_Root {
    u8 unk_00[0x48];
    Unk_0003CD78_Mgr *m_48;
};

struct Unk_0003CD78_State {
    u8 unk_00[0x1E4];
    s32 m_1E4;
};

struct Unk_0003CD78_Self {
    u8 unk_00[0xC];
    Unk_0003CD78_Host *m_0C;
    u8 unk_10[4];
    Unk_0003CD78_Ctrl *m_14;
    Unk_0003CD78_Target *m_18;
    Unk_0003CD78_Target *m_1C;
    u8 unk_20[0xF4 - 0x20];
    Unk_0003CD78_Effect *m_F4;
    Unk_0003CD78_State *m_F8;
    u8 unk_FC[0x128 - 0xFC];
    Unk_0003CD78_Item *m_128[2];
    s32 m_130;
    u8 unk_134[0x140 - 0x134];
    bool m_140;
};

#endif
