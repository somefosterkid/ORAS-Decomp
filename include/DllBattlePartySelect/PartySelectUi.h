#ifndef PARTYSELECTUI_H
#define PARTYSELECTUI_H
#include "types.h"

class Unk_DllBattlePartySelectVtable_00002378;

class PartySelectUiObject {
public:
    virtual ~PartySelectUiObject();
};

// The party select screen proper (0x90 bytes, built by the proc's Start).
class PartySelectUi {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Release();  // slot 6
    virtual void vf7();
    virtual void vf8();
    u8 m_pad[0x7c - 4];
    Unk_DllBattlePartySelectVtable_00002378* m_proc;
    PartySelectUiObject* m_object;
    void* m_view;
    int m_cursor;
    u8 m_enabled[3];
    u8 m_busy;

    void MoveCursor(int delta);
    bool Update(u32 keys);
};

#endif
