#ifndef UNK_MAIN_MODELSETUP_00312F90_H
#define UNK_MAIN_MODELSETUP_00312F90_H
#include "types.h"

class Unk_main_00312F90_Allocator {
public:
    virtual void vf0() = 0;
    virtual void vf1() = 0;
    virtual void vf2() = 0;
    virtual void Free(void *p) = 0;
};

class Unk_main_00312F90_Object {
public:
    virtual ~Unk_main_00312F90_Object();
    Unk_main_00312F90_Allocator *m_Allocator;
    void Destroy() {
        this->~Unk_main_00312F90_Object();
        m_Allocator->Free(this);
    }
};

struct Unk_main_00312F90_Holder {
    Unk_main_00312F90_Object *m_Ptr;
    bool m_Owns;
    explicit Unk_main_00312F90_Holder(Unk_main_00312F90_Object *p) : m_Ptr(p), m_Owns(true) {}
    ~Unk_main_00312F90_Holder() {
        if (m_Ptr != 0 && m_Owns) {
            m_Ptr->Destroy();
        }
    }
    void Swap(Unk_main_00312F90_Holder &other) {
        if (&other != this) {
            Unk_main_00312F90_Object *p = m_Ptr;
            m_Ptr = other.m_Ptr;
            other.m_Ptr = p;
            bool owns = m_Owns;
            m_Owns = other.m_Owns;
            other.m_Owns = owns;
        }
    }
};

struct Unk_main_00312F90_Resource {
    u8 m_Pad00[0x10];
    s32 m_10;
};

struct Unk_main_00312F90_Model {
    u8 m_Pad000[0x1ec];
    Unk_main_00312F90_Holder m_1EC;
    u8 m_Pad1F4[0x1f7 - 0x1f4];
    u8 m_1F7;
    u8 m_Pad1F8[0x218 - 0x1f8];
    Unk_main_00312F90_Resource *m_218;
};

struct Unk_main_00312F90_Result {
    u32 m_Code;
    Unk_main_00312F90_Result() : m_Code(0) {}
    explicit Unk_main_00312F90_Result(u32 code) : m_Code(code) {}
    void operator|=(Unk_main_00312F90_Result other) { m_Code |= other.m_Code; }
    bool IsFailure() const { return (m_Code & 0x80000000) != 0; }
};

#endif
