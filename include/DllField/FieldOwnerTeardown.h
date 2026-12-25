#ifndef INCLUDE_DLLFIELD_FIELDOWNERTEARDOWN_H
#define INCLUDE_DLLFIELD_FIELDOWNERTEARDOWN_H

#include "types.h"

// virtual object with a deleting destructor in slot 1 (D1 in slot 0)
class FieldOwnerObj {
public:
    virtual ~FieldOwnerObj();
};

struct FieldOwnerRes {
    u8 m_00[0x64];
    void* m_64;
};

struct FieldOwnerWorker {
    u8 m_00[0x30];
    FieldOwnerRes* m_30;
};

struct FieldOwnerEntry {
    u8 m_00;             // in use (DllField:0x000D9F54)
    u8 m_01[0x17];
    u16 m_18;            // key looked up by DllField:0x000D9F54
    u8 m_1a[0xE4 - 0x1a];
};

struct FieldOwner {
    u8 m_00[0x0C];
    FieldOwnerWorker* m_0C;
    FieldOwnerObj* m_10;
    s32 m_14;
    u8 m_18[0x8C - 0x18];
    FieldOwnerEntry* m_8C;
    u32 m_90;
    s32 m_94;
    void* m_98;
    FieldOwnerObj* m_9C;
    u8 m_A0;
};

extern "C" {
void sub_DllField_00001760(void* p, void* tag);
void sub_DllField_000040E0(void* p);
s32 sub_DllField_000040E8(void* p);
void sub_DllField_00091B1C(FieldOwnerEntry* e);
void sub_DllField_000277E4(FieldOwner* o);
extern s32 sub_DllField_00016A9C;
}

#endif
