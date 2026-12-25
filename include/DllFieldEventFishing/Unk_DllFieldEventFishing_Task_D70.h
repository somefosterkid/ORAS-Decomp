#ifndef INCLUDE_DLLFIELDEVENTFISHING_UNK_TASK_D70_H
#define INCLUDE_DLLFIELDEVENTFISHING_UNK_TASK_D70_H
#include "types.h"

struct FieldMgr48;
struct FieldOwnerObj;
struct FieldSeqSystem;
struct Unk_MoveModel_Owner8B4;
namespace field { namespace mmodel { class MoveModel; } }

struct Unk_DllFieldEventFishing_Records {
    u8 unk_0[0x4];
};
struct Unk_DllFieldEventFishing_SaveData {
    u8 unk_0[0x1C8D4];
    Unk_DllFieldEventFishing_Records m_1c8d4;
};
struct Unk_DllFieldEventFishing_Env {
    Unk_DllFieldEventFishing_SaveData *m_0;
    u8 unk_4[0x10];
    void *m_14;
    u8 unk_18[0xC];
    void *m_24;
    u8 unk_28[0x1A8];
    u8 m_1d0;
};
struct Unk_DllFieldEventFishing_Sys {
    u8 unk_0[0x18];
    void *m_18;
    u8 unk_1c[0x2C];
    FieldMgr48 *m_48;
};
struct Unk_DllFieldEventFishing_Actor {
    u8 unk_0[0xC];
    field::mmodel::MoveModel *m_c;
    u8 unk_10[0x14];
    u8 m_24;
};
struct Unk_DllFieldEventFishing_Task_D70 {
    u8 unk_0[0x1C];
    s32 m_state;
    Unk_DllFieldEventFishing_Sys *m_20;
    Unk_DllFieldEventFishing_Env *m_24;
    u8 unk_28[0x4];
    FieldMgr48 *m_2c;
    void *m_30;
    Unk_MoveModel_Owner8B4 *m_34;
    Unk_DllFieldEventFishing_Actor *m_38;
    field::mmodel::MoveModel *m_3c;
    u8 m_40;
    u8 unk_41[0x7];
    s32 m_48;
    u8 m_4c;
    u8 unk_4d[0x77];
    FieldOwnerObj *m_c4;
    FieldSeqSystem *m_c8;
    void *m_cc;
    u8 unk_d0[0xC];
    s32 m_dc;
    s32 m_e0;
    u8 unk_e4[0x4];
    u8 m_e8;
    u8 m_e9;
};
#endif
