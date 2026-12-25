#ifndef INCLUDE_DLLSHINKADEMO_UNK_DLLSHINKADEMO_WORK_H
#define INCLUDE_DLLSHINKADEMO_UNK_DLLSHINKADEMO_WORK_H

#include "types.h"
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
    u8 unk_0[0x30];
    u32 m_30;
    u32 m_34;
    u64 m_38;
    u8 unk_40[0x8];
    u64 m_48;
    u8 unk_50[0x48];
    u32 m_98;
    u32 m_9c;
};
extern Unk_DllShinkaDemo_States data_DllShinkaDemo_00004000;

#endif
