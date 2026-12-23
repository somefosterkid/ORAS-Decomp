#ifndef UNK_DLLFIELD_2F594_H
#define UNK_DLLFIELD_2F594_H
#include "types.h"
struct Unk_main_Heap;
struct Unk_DllField_2F594_Party {
    u8 unk_0;
};
struct Unk_DllField_2F594_Save {
    u8 unk_0[0xE80];
    Unk_DllField_2F594_Party m_e80;
};
struct Unk_DllField_2F594_Ctx {
    Unk_DllField_2F594_Save *m_0;
    u8 unk_4[0x10];
    void *m_14;
};
struct Unk_DllField_2F594_Mgr100 {
    u8 unk_0[0x18];
    void *m_18;
    u8 unk_1c[0xA88];
    void *m_aa4;
};
struct Unk_DllField_2F594_Mgr164 {
    u8 unk_0[0xC];
    void *m_c;
};
struct Unk_DllField_2F594_Mgr {
    u8 unk_0[0x100];
    Unk_DllField_2F594_Mgr100 *m_100;
    u8 unk_104[0x60];
    Unk_DllField_2F594_Mgr164 *m_164;
};
struct Unk_DllField_2F594_Arg {
    u8 unk_0[0x1C];
    Unk_DllField_2F594_Ctx *m_1c;
    u8 unk_20[0x28];
    Unk_DllField_2F594_Mgr *m_48;
};
struct Unk_DllField_2F594_Item {
    virtual void v_00();
    virtual void v_04();
    virtual void v_08();
    virtual void v_0c();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    u8 unk_4[0x5C];
};
struct Unk_DllField_2F594_Self {
    u8 unk_0[0x18];
    Unk_main_Heap *m_18;
    u8 unk_1c[4];
    u32 m_20;
    u32 m_24;
    Unk_DllField_2F594_Item *m_28;
    u8 m_2c;
    u16 m_2e;
    f32 m_30;
    f32 m_34;
    f32 m_38;
};
#endif
