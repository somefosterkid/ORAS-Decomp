#ifndef INCLUDE_DLLSHINKADEMO_UNK_DLLSHINKADEMO_WORK_H
#define INCLUDE_DLLSHINKADEMO_UNK_DLLSHINKADEMO_WORK_H

#include "types.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_struct_00001BEC.h"
struct Unk_main_vtable_005DE89C;
struct Unk_DllShinkaDemo_Scene {
    u8 unk_0[0x18];
    void *m_18;
};
struct Unk_DllShinkaDemo_Work {
    u8 unk_0[0x8];
    Unk_DllShinkaDemo_Scene **m_8;
    u8 unk_c[0x1c];
    Unk_main_vtable_005DE89C *m_28;
};
// the module's state table: 8-byte state values
struct Unk_DllShinkaDemo_States {
    u8 unk_0[0x8];
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u8 unk_20[0x10];
    u32 m_30;
    u32 m_34;
    union {
        u64 m_38;
        Unk_DllShinkaDemo_Func m_f38;
    };
    u8 unk_40[0x8];
    union {
        u64 m_48;
        Unk_DllShinkaDemo_Func m_f48;
    };
    Unk_DllShinkaDemo_Func m_f50;
    Unk_DllShinkaDemo_Func m_f58;
    u8 unk_60[0x20];
    Unk_DllShinkaDemo_Func m_f80;
    u32 m_88;
    u32 m_8c;
    u8 unk_90[0x8];
    u32 m_98;
    u32 m_9c;
};
extern Unk_DllShinkaDemo_States data_DllShinkaDemo_00004000;

#endif
