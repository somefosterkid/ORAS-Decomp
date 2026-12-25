#ifndef INCLUDE_DLLTOWNMAP_UNK_DLLTOWNMAP_WORK_00006B20_H
#define INCLUDE_DLLTOWNMAP_UNK_DLLTOWNMAP_WORK_00006B20_H
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F4B4.h"

struct Unk_DllTownmap_PanelB4_00006B20 {
    u8 pad_0[0xAC];
    u8 m_ac;
    void SetAC(u8 v);  // removed setter of m_ac
};
struct Unk_DllTownmap_PanelB8_00006B20 {
    u8 pad_0[0xAC];
    u8 m_ac;
    void SetAC(u8 v);  // removed setter of m_ac
};
struct Unk_DllTownmap_PanelBC_00006B20 {
    u8 pad_0[0xB4];
    u8 m_b4;
    void SetB4(u8 v);  // removed setter of m_b4
};
struct Unk_DllTownmap_PanelC0_00006B20 {
    u8 pad_0[0x7C];
    u8 m_7c;
    void Set7C(u8 v);  // removed setter of m_7c
};
struct Unk_DllTownmap_Work_00006B20 {
    u8 pad_0[0x94];
    void* m_94;
    u8 pad_98[8];
    void* m_a0;
    Unk_DllTownmap_vtable_0000F4B4* m_a4;
    u8 pad_a8[0xC];
    Unk_DllTownmap_PanelB4_00006B20* m_b4;
    Unk_DllTownmap_PanelB8_00006B20* m_b8;
    Unk_DllTownmap_PanelBC_00006B20* m_bc;
    Unk_DllTownmap_PanelC0_00006B20* m_c0;
    u8 pad_c4[8];
    u8 m_cc;
    u8 pad_cd[0x1C];
    u8 m_e9;
};
#endif
