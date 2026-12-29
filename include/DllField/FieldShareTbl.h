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
    u32 m_0;    // resource id, loaded before the objects (DllField 0005E548)
    s32 m_4[6];
    FieldShareSlot* m_1c[6];
    u32* m_34[6];
    u32 m_4c[6];
    void* m_64[6];
    void* m_7c;
    u8 m_80;
};

// the first table of that global: 0xb4 bytes (allocated by DllField 0005EE28)
struct FieldShareMoveTbl {
    u32 m_0;
    s32 m_4[6];
    void* m_1c[6];
    u32 m_34[6];
    void* m_4c[2];
    u32 m_54[2];
    FieldShareSlot* m_5c[2];
    FieldShareSlot* m_64[2];
    FieldShareSlot* m_6c[6];
    FieldShareObj* m_84[6];
    u32 m_9c[6];
};

struct FieldShareGlob {
    FieldShareMoveTbl* m_0;
    FieldShareTbl* m_4;
};

extern FieldShareGlob data_DllField_00142288;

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
