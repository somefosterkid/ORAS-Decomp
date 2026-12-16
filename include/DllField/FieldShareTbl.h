#ifndef DLLFIELD_FIELDSHARETBL_H
#define DLLFIELD_FIELDSHARETBL_H

#include "types.h"
#include "DllField/FieldShareObj.h"

// object destroyed through vtable slot 1
class FieldShareSlot {
public:
    virtual void vf0();
    virtual void vf1();
};

// the field table the global data_DllField_00142288 points to
struct FieldShareTbl {
    void* m_0;
    u8 unk_4[0x1c - 4];
    FieldShareSlot* m_1c[6];
    void* m_34[6];
    void* m_4c[6];
    void* m_64[6];
    void* m_7c;
    u8 m_80;
    u8 unk_81[3];
    FieldShareObj* m_84[6];
    u32 m_9c;
};

struct FieldShareGlob {
    void* m_0;
    FieldShareTbl* m_4;
};

// request record: two u16 ids stored as words
struct FieldShareReq {
    u8 unk_0[4];
    u32 m_4;
    u32 m_8;
};

// manager object whose +0x24 holds the target handed to the slots
struct FieldShareMgr {
    u8 unk_0[0x24];
    void* m_24;
};

#endif
