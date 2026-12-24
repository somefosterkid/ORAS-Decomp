#ifndef DLLFIELD_FIELDSEQ9D468_H
#define DLLFIELD_FIELDSEQ9D468_H
#include "types.h"
#include "HeapNew.h"
// layouts seen by DllField 0x0009D468; only the touched fields are named
struct Unk_DllField_9D468_Mtx {
    f32 m[3][4];
};
struct Unk_DllField_9D468_Defaults {
    u8 pad_0[0x10C];
    Unk_DllField_9D468_Mtx m_10c[13];
};
// array element, constructor at DllField 0x00016A54
struct Unk_DllField_00016A54 {
    Unk_DllField_00016A54();
    ~Unk_DllField_00016A54() {}
    u8 m_0[0xE4];
};
struct Unk_DllField_9D468_Array {
    Unk_DllField_00016A54 *m_items;
    s32 m_count;
};
struct Unk_DllField_9D468_Owner {
    u32 m_0;
    void *m_4;
};
struct Unk_DllField_9D468_Obj100 {
    u8 pad_0[0x18];
    void *m_18;
    u8 pad_1c[0x34 - 0x1C];
    void *m_34;
    u8 pad_38[0xAA4 - 0x38];
    void *m_aa4;
    u8 pad_aa8[0xB68 - 0xAA4 - sizeof(void *)];
    void *m_b68;
    u8 pad_b6c[0xB7A - 0xB68 - sizeof(void *)];
    u16 m_b7a;
};
struct Unk_DllField_9D468_Loader {
    Unk_main_Heap *m_0;
    u32 m_4;
    Unk_DllField_9D468_Owner *m_8;
    Unk_DllField_9D468_Obj100 *m_c;
    u8 pad_10[0x8C - 0x10];
    Unk_DllField_9D468_Array m_8c;
    u32 m_94;
    Unk_main_Heap *m_98;
    void *m_9c;
};
struct Unk_DllField_9D468_Obj10c {
    u8 pad_0[0x32];
    u16 m_32;
};
struct Unk_DllField_9D468_A1c {
    u8 pad_0[0x20];
    void *m_20;
};
struct Unk_DllField_9D468_Ctx {
    u8 pad_0[0x18];
    void *m_18;
    Unk_DllField_9D468_A1c *m_1c;
};
struct Unk_DllField_9D468_Part {
    u32 m_0;
};
struct Unk_DllField_9D468_Model {
    u8 pad_0[0x698];
    Unk_DllField_9D468_Part m_698;
};
struct Unk_DllField_9D468 {
    u8 pad_0[0x24];
    s32 m_24;
    u32 m_28;
    s32 m_2c;
    u8 pad_30[0x60 - 0x30];
    Unk_DllField_9D468_Ctx *m_60;
    f32 m_64;
    u8 pad_68[0xEC - 0x68];
    void *m_ec;
    u16 m_f0;
    s32 m_f4;
    u8 pad_f8[0x100 - 0xF8];
    Unk_DllField_9D468_Obj100 *m_100;
    u8 pad_104[0x10C - 0x104];
    Unk_DllField_9D468_Obj10c *m_10c;
    Unk_DllField_9D468_Mtx m_110;
    u8 m_140[0x164 - 0x140];
    Unk_DllField_9D468_Model *m_164;
    u8 pad_168[0x170 - 0x168];
    Unk_DllField_9D468_Loader *m_170;
    u8 pad_174[0x1F8 - 0x174];
    Unk_DllField_9D468_Part *m_1f8;
};
struct Unk_DllField_9D468_Request {
    void SetSource(void *source, s32 value)
    {
        m_4 = source;
        m_8 = value;
    }
    void SetTarget(s32 value, void *target)
    {
        m_c = value;
        m_10 = target;
    }
    s32 m_0;
    void *m_4;
    s32 m_8;
    s32 m_c;
    void *m_10;
    void *m_14;
    void *m_18;
    void (*m_1c)();
    Unk_DllField_9D468_Obj10c *m_20;
    u8 m_24;
    u8 m_25;
};
#endif
