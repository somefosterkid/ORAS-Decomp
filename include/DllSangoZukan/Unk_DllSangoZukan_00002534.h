#ifndef INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_00002534_H
#define INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_00002534_H
#include "types.h"
#include "HeapNew.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0001A040_Arg0.h"

class Unk_DllSangoZukan_2534_HeapSource {
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual Unk_main_Heap *GetHeap();
};

struct Unk_DllSangoZukan_2534_Sys {
    u8 pad_00[0x50];
    void *m_50;
};

struct Unk_DllSangoZukan_2534_Mode {
    u8 pad_00[0xE0];
    void *m_e0;
};

struct Unk_DllSangoZukan_2534_Context {
    u8 pad_00[0x1C];
    Unk_DllSangoZukan_2534_Sys *m_1c;
    u8 pad_20[0xC];
    Unk_DllSangoZukan_2534_Mode *m_2c;
    u8 pad_30[8];
    Unk_sub_DllSangoZukan_0001A040_Arg0 *m_38;
};

struct Unk_DllSangoZukan_2534_Node {
    u8 pad_00[0xC];
    Unk_DllSangoZukan_2534_Node *m_0c;
};

struct Unk_DllSangoZukan_2534_Screen {
    u8 pad_00[8];
    Unk_DllSangoZukan_2534_HeapSource *m_08;
    Unk_DllSangoZukan_2534_HeapSource *m_0c;
    u8 pad_10[4];
    void *m_14;
    Unk_DllSangoZukan_2534_Context *m_18;
    void *m_1c;
    void *m_20;
    void *m_24;
    void *m_28;
    void *m_2c;
    Unk_DllSangoZukan_2534_Node *m_30;
    u8 pad_34[0x10];
    u32 m_44;
    u32 m_48;
    u8 pad_4c[4];
    void *m_50;
};

struct Unk_DllSangoZukan_2534_Setup {
    s32 m_00;
    s32 m_04;
    s32 m_08;
    s32 m_0c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
};

struct Unk_DllSangoZukan_2534_Row {
    s32 m_00;
    s32 m_04;
    u8 pad_08[0x30];
};

struct Unk_DllSangoZukan_2534_Table {
    Unk_DllSangoZukan_2534_Row m_rows[2];
    s32 m_cols[6];
};

#endif
