// The events made at DllField 0x0005D50C / 0005D684: a game event holding 11 elements of 0x10 bytes.
#ifndef INCLUDE_DLLFIELD_FIELDELEMEVENT_H
#define INCLUDE_DLLFIELD_FIELDELEMEVENT_H

#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005D47C0.h"

struct FieldElemEventElem {
    FieldElemEventElem();   // DllField 0x000D8E40
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u8 m_c;
    u8 m_d;
};

struct FieldElemEventOwner {
    FieldElemEventOwner() : m_owner(0), m_4(0) {}
    void Set(void* owner, s32 id) { m_owner = owner; m_id = id; }
    void* m_owner;
    void* m_4;
    s32 m_id;
};

struct FieldElemEventList {
    FieldElemEventList() : m_0(0) {}
    u32 m_0;
    FieldElemEventElem m_elems[11];
};

// 0xD8 bytes
class FieldElemEventA : public Unk_main_vtable_005D47C0 {
public:
    FieldElemEventA(void* heap) : Unk_main_vtable_005D47C0(heap) {}
    virtual ~FieldElemEventA();
    FieldElemEventOwner m_18;
    FieldElemEventList m_24;
};

#endif
