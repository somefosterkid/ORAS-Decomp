#ifndef INCLUDE_DLLNUTS_UNK_DLLNUTS_VIEWS_H
#define INCLUDE_DLLNUTS_UNK_DLLNUTS_VIEWS_H
#include "types.h"
#include "Vec3.h"
#include "Unk_main_LytUtil.h"
struct Unk_main_LytHolder;
// Three objects, each known only by the offsets one function touches (names are ours).
struct Unk_DllNuts_ViewOwner {
    u8 unk_0[0x10];
    void *m_10;
};
struct Unk_DllNuts_Slot24 {
    Vec3 m_pos;
    u8 unk_c[0x18];
};
// DllNuts:00003DF0
struct Unk_DllNuts_View3DF0 {
    u32 m_0;
    app::util::LytUtil m_lyt;          // +0x4
    Unk_main_LytHolder *m_c;         // +0xc
    u32 m_10;
    Unk_DllNuts_ViewOwner *m_14;         // +0x14
    u8 unk_18[0x14];
    Unk_DllNuts_Slot24 m_2c[10];     // +0x2c
};
struct Unk_DllNuts_Item2C {
    void *m_0;
    u8 unk_4[0x10];
    u32 m_14[5];
    f32 m_28;
};
// DllNuts:00003EA0
struct Unk_DllNuts_View3EA0 {
    u32 m_0;
    Unk_DllNuts_ViewOwner *m_4;          // +0x4
    u32 m_8;
    Unk_DllNuts_Item2C m_c[3];       // +0xc
    u32 m_90;
    void *m_94;                      // +0x94
    void *m_98;                      // +0x98
    u8 m_9c;                         // +0x9c
};
// DllNuts:00004E78
struct Unk_DllNuts_View4E78 {
    u32 m_0;
    app::util::LytUtil m_lyt;          // +0x4
    u32 m_c;
    Unk_main_LytHolder *m_10;        // +0x10
};
struct Unk_DllNuts_Pane10 {
    u32 m_0;
    u32 m_4;
    u8 unk_8[4];
    u8 m_c;
    u8 m_d;
    u8 unk_e[2];
};
struct Unk_DllNuts_Pane8 {
    u32 m_0;
    u8 m_4;
};
// DllNuts:00004F04: ten falling pieces, 0x24 bytes each
struct Unk_DllNuts_Drop {
    Vec3 m_start;    // +0x0
    Vec3 m_pos;      // +0xc
    u8 m_active;     // +0x18
    u8 unk_19[0xb];
};
struct Unk_DllNuts_View4F04 {
    u8 unk_0[0x20];
    Unk_DllNuts_Drop m_drops[10];    // +0x20
    void SetDropPos(s32 i, Vec3 p) { m_drops[i].m_pos.x = p.x; m_drops[i].m_pos.y = p.y; m_drops[i].m_pos.z = p.z; }
};
extern Unk_DllNuts_Pane10 data_DllNuts_0000D064[];
extern Unk_DllNuts_Pane8 data_DllNuts_0000E284[];
#endif
