//@flags: fpreg
//! DllField:0x000D5F20 _ZN28Unk_DllField_vtable_0010B12CD1Ev
#include "types.h"
#include "DllField/FmKawaigari.h"

extern "C" s32 sub_DllField_00005948(void *load);
extern "C" void *sub_DllField_00005950(void *load);
extern "C" s32 sub_DllField_00005958(void *load);
extern "C" void *sub_DllField_00005960(void *load);
extern "C" void *sub_DllField_00005968(void *object);
extern "C" void sub_DllField_000712E4(Unk_DllField_vtable_0010B12C *self);
extern "C" void *sub_DllField_000004F0(void *owner);
extern "C" void sub_DllField_00001998(void *a1, u32 a2);
extern "C" void sub_DllField_000713C0(Unk_DllField_vtable_0010B12C *self);

// gives back the loads once neither of them runs any more; nothing is freed before
static inline bool ReleaseLoads(Unk_DllField_FM_Loads *loads) {
    if (loads->m_4 != 0) {
        if (!sub_DllField_00005948(loads->m_4)) {
            return false;
        }
        if (loads->m_4 != 0) {
            ::operator delete(sub_DllField_00005950(loads->m_4));
        }
        loads->m_4 = 0;
    }
    if (loads->m_8 != 0) {
        if (!sub_DllField_00005958(loads->m_8)) {
            return false;
        }
        if (loads->m_8 != 0) {
            ::operator delete(sub_DllField_00005960(loads->m_8));
        }
        loads->m_8 = 0;
    }
    for (s32 i = 0; i < 5; i++) {
        if (loads->m_28[i] != 0) {
            ::operator delete(loads->m_28[i]);
        }
    }
    return true;
}

inline void Unk_DllField_vtable_0010B12C::Terminate() {
    if (m_1bc != 0) {
        if (ReleaseLoads(m_1bc)) {
            if (m_1bc != 0) {
                ::operator delete(m_1bc);
            }
            m_1bc = 0;
        }
    }
}

Unk_DllField_vtable_0010B12C::~Unk_DllField_vtable_0010B12C() {
    Terminate();
    if (m_198 != 0) {
        delete m_198;
        m_198 = 0;
    }
    sub_DllField_00001998(sub_DllField_000004F0(m_8->m_14), 0x92);
    if (m_194 != 0) {
        delete m_194;
    }
    if (m_1c8 != 0) {
        ::operator delete(sub_DllField_00005968(m_1c8));
    }
    sub_DllField_00001998(m_120, 0x91);
    if (m_1c4 != 0) {
        delete m_1c4;
        m_1c4 = 0;
    }
    sub_DllField_000713C0(this);
    if (m_1c0 != 0) {
        delete m_1c0;
        m_1c0 = 0;
    }
    if (m_c0 != 0) {
        delete m_c0;
    }
    sub_DllField_000712E4(this);
}
