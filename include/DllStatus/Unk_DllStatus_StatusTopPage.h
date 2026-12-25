#ifndef DLLSTATUS_UNK_DLLSTATUS_STATUSTOPPAGE_H
#define DLLSTATUS_UNK_DLLSTATUS_STATUSTOPPAGE_H
#include "types.h"

class Unk_main_vtable_005DE89C;

// Object holding the handler that is run first (member pointer at +0x18).
class StatusPageHandler {
public:
    u8 m_pad0[0x18];
    void (StatusPageHandler::*m_handler)(s32 index, Unk_main_vtable_005DE89C *input);
};

struct StatusPagePanel {
    u8 m_pad0[4];
    u8 m_4;
    void Set4(u8 v);  // removed setter of m_4
    u8 m_pad5[0x17];
    void *m_1c;
};

struct StatusPageList {
    u8 m_pad0[4];
    u8 m_4;
    void Set4(u8 v);  // removed setter of m_4
    u8 m_pad5[0x13];
    void *m_18;
    u8 m_pad1c[0xD];
    u8 m_29;
};

struct StatusPageCursor {
    u8 m_pad0[0x58];
    void *m_58;
    u8 m_pad5c[4];
    void *m_60;
    Unk_main_vtable_005DE89C *m_64;
    Unk_main_vtable_005DE89C *m_68;
    u8 m_6c;
    u8 m_pad6d[0xAF];
    u8 m_11c;
};

class StatusTopPage;
typedef bool (StatusTopPage::*StatusTopPageState)();

class StatusTopPage {
public:
    u8 m_pad0[0x30];
    void *m_30;
    u8 m_pad34[0xC];
    void *m_40;
    u8 m_pad44[4];
    void *m_48;
    void *m_4c;
    void *m_50;
    u8 m_pad54[4];
    void *m_58;
    StatusPagePanel *m_5c;
    StatusPageList *m_60;
    StatusPagePanel *m_64;
    StatusPageCursor *m_68;
    void *m_6c;
    u8 m_pad70[4];
    StatusPageHandler *m_74;
    Unk_main_vtable_005DE89C *m_78;
    u8 m_7c;

    bool sub_DllStatus_0000A90C();
    bool sub_DllStatus_0000B140();
    bool sub_DllStatus_0000B6B8();
};

struct StatusTopPageStates {
    StatusTopPageState m_states[6];
};

#endif
