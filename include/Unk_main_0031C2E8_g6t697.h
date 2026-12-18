// the class constructed by code.bin 0x0031C2E8 (g6t697 k1 exemplar): a two-pointer base and five MoveArray members.
// Field names are placeholders by offset; the vtable is the one stored at +0.
#ifndef UNK_MAIN_0031C2E8_G6T697_H
#define UNK_MAIN_0031C2E8_G6T697_H
#include "types.h"
#include "nw_ut_MoveArray_g6t697.h"

class Unk_main_0031C2E8_Base {
public:
    Unk_main_0031C2E8_Base(void *a, void *c) : m_04(c), m_08(a) {}
    virtual ~Unk_main_0031C2E8_Base();
    void *m_04;
    void *m_08;
};

class Unk_main_0031C2E8 : public Unk_main_0031C2E8_Base {
public:
    Unk_main_0031C2E8(void *a, nw::os::IAllocator *allocator, void *c);
    virtual ~Unk_main_0031C2E8();
    u32 m_0C;
    nw::ut::MoveArray<void *> m_10;
    u32 m_20;
    nw::ut::MoveArray<void *> m_24;
    nw::ut::MoveArray<void *> m_34;
    nw::ut::MoveArray<void *> m_44;
    nw::ut::MoveArray<void *> m_54;
    u8 m_64;
};
#endif
