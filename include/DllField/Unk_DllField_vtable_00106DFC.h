#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_00106DFC_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_00106DFC_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"

class Unk_DllField_Releasable {
public:
    virtual ~Unk_DllField_Releasable();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void Release();
};

// State record the 00106DFC class points at. Names guessed; offsets are the game's.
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
            m_ptr->Release();
            m_ptr = 0;
        }
    }
};

class Unk_DllField_vtable_00106DFC {
public:
    virtual ~Unk_DllField_vtable_00106DFC();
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
