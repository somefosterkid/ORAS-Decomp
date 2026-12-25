#ifndef INCLUDE_DLLCONFIG_UNK_SUB_DLLCONFIG_0000327C_H
#define INCLUDE_DLLCONFIG_UNK_SUB_DLLCONFIG_0000327C_H
#include "types.h"

class Unk_DllConfig_0000327C_Child;
struct Unk_sub_DllConfig_0000327C_Arg0;
typedef s32 (Unk_DllConfig_0000327C_Child::*Unk_DllConfig_0000327C_ChildCb)();
typedef s32 (Unk_sub_DllConfig_0000327C_Arg0::*Unk_DllConfig_0000327C_SelfCb)();

class Unk_DllConfig_0000327C_Child {
public:
    virtual ~Unk_DllConfig_0000327C_Child();
    u8 m_4;
    void Set4(u8 v);  // removed setter of m_4
    u8 pad_5[0x17];
    void *m_1c;
    u8 m_20;
    u8 m_21;
    u8 pad_22[2];
    Unk_DllConfig_0000327C_ChildCb m_24;
    u8 m_2c;

    void SetState(const Unk_DllConfig_0000327C_ChildCb &cb, bool flag = false)
    {
        m_24 = cb;
        m_2c = flag;
    }
    void Update(const Unk_DllConfig_0000327C_ChildCb &next)
    {
        if (m_24) {
            if ((this->*m_24)()) {
                m_24 = next;
            }
        }
    }
};

class Unk_DllConfig_0000327C_List {
public:
    virtual ~Unk_DllConfig_0000327C_List();
    u8 m_4;
    u8 pad_5[3];
    u8 m_8;
    void Set4(u8 v);  // removed setter of m_4
};

struct Unk_DllConfig_0000327C_Save {
    u8 pad_0[0x14f68];
    u8 m_14f68;
};

struct Unk_DllConfig_0000327C_SaveRef {
    Unk_DllConfig_0000327C_Save *m_0;
};

struct Unk_DllConfig_0000327C_Msg {
    u32 unk_0;
    void *m_4;
};

struct Unk_DllConfig_0000327C_State {
    Unk_DllConfig_0000327C_State(Unk_DllConfig_0000327C_SelfCb f) : m_0(f), m_8(0) {}
    void Set(Unk_DllConfig_0000327C_SelfCb f) { m_8 = 0; m_0 = f; }
    Unk_DllConfig_0000327C_SelfCb m_0;
    s32 m_8;
};

struct Unk_sub_DllConfig_0000327C_Arg0 {
    u8 pad_0[0x48];
    Unk_DllConfig_0000327C_SaveRef *m_48;
    u8 pad_4c;
    u8 m_4d;
    u8 m_4e;
    u8 m_4f;
    u8 m_50;
    u8 m_51;
    s8 m_52;
    u8 m_53;
    u8 pad_54[8];
    Unk_DllConfig_0000327C_Msg *m_5c;
    Unk_DllConfig_0000327C_Child *m_60;
    Unk_DllConfig_0000327C_List *m_64;
    u8 m_68;
    u8 pad_69[3];
    Unk_DllConfig_0000327C_State m_6c;
};

struct Unk_DllConfig_0000327C_Table {
    Unk_DllConfig_0000327C_ChildCb unk_00[3];
    Unk_DllConfig_0000327C_SelfCb m_18;
    Unk_DllConfig_0000327C_ChildCb unk_20[2];
    Unk_DllConfig_0000327C_SelfCb m_30;
    Unk_DllConfig_0000327C_ChildCb m_38;
    Unk_DllConfig_0000327C_ChildCb m_40;
};

extern "C" Unk_DllConfig_0000327C_Table data_DllConfig_00004000;

#endif
