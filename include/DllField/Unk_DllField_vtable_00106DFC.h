#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_00106DFC_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_00106DFC_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"

class Unk_DllField_Releasable {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~Unk_DllField_Releasable();
};

struct Unk_DllField_Phase {
    u8 m_unk00[0x18];
    u8 m_phase;
    u8 m_flagA;
    u8 m_flagB;
};

struct Unk_DllField_ReleaseHolder {
    Unk_DllField_Releasable* m_ptr;
    void Reset()
    {
        if (m_ptr) {
            delete m_ptr;
            m_ptr = 0;
        }
    }
};

class Unk_DllField_vtable_00106DFC {
public:
    virtual ~Unk_DllField_vtable_00106DFC();
    virtual void vf5();
    virtual void vf3_();  // slot 3 (typeinfer: vtable of 6 slots in the binary)
    virtual void vf4_();  // slot 4 (typeinfer: vtable of 6 slots in the binary)
    virtual void vf5_();  // slot 5 (typeinfer: vtable of 6 slots in the binary)
    void ReleaseOwned()
    {
        m_owned.Reset();
    }
    Unk_DllField_ReleaseHolder m_owned;
    Unk_main_vtable_005DD490 m_heap;
    u8 m_unk20[4];
    Unk_DllField_Phase* m_phase;
    u8 m_request;
};

#endif
