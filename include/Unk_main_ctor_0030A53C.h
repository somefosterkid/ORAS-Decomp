// ctorinf (g6t724): classes read off the constructor chain inlined in code.bin 0x0030A53C (tools/g6/ctorinf.py,
// form chain_root4). vtable word(s) stored, base first: data_005DB27C, data_005DB5FC, data_005DB910. Members are named by offset; the levels are cut where
// the game stores the next vtable word.
// The game's RTTI names the three vtables nw::gfx::AnimBlender, AnimInterpolator and TransformAnimInterpolator, with
// AnimObject and GfxObject below them (config/g6/classgraph.json): the five levels here, lowest first.
#ifndef UNK_MAIN_CTOR_0030A53C_H
#define UNK_MAIN_CTOR_0030A53C_H
#include <stddef.h>
#include "types.h"
#include "nw_ut_MoveArray_g6t697.h"

class Unk_main_ctor_0030A53C_Base0 {
public:
    Unk_main_ctor_0030A53C_Base0(nw::os::IAllocator *arg1) : m_04(arg1) {}
    virtual ~Unk_main_ctor_0030A53C_Base0();
    static void *operator new(size_t, void *mem) throw() { return mem; }
    nw::os::IAllocator *m_04;
};

class Unk_main_ctor_0030A53C_Base1 : public Unk_main_ctor_0030A53C_Base0 {
public:
    Unk_main_ctor_0030A53C_Base1(nw::os::IAllocator *arg1) : Unk_main_ctor_0030A53C_Base0(arg1), m_08(0), m_0C(2) {}
    virtual ~Unk_main_ctor_0030A53C_Base1();
    s32 m_08;
    s32 m_0C;
};

class Unk_main_ctor_0030A53C_Base2 : public Unk_main_ctor_0030A53C_Base1 {
public:
    Unk_main_ctor_0030A53C_Base2(nw::os::IAllocator *arg1) : Unk_main_ctor_0030A53C_Base1(arg1), m_10(0) {}
    virtual ~Unk_main_ctor_0030A53C_Base2();
    s32 m_10;
    nw::ut::MoveArray<void *> m_14;
};

class Unk_main_ctor_0030A53C_Base3 : public Unk_main_ctor_0030A53C_Base2 {
public:
    Unk_main_ctor_0030A53C_Base3(nw::os::IAllocator *arg1) : Unk_main_ctor_0030A53C_Base2(arg1), m_40(0), m_41(0), m_42(1) {}
    virtual ~Unk_main_ctor_0030A53C_Base3();
    nw::ut::MoveArray<void *> m_24;
    nw::ut::MoveArrayRange<void *> m_34;
    s8 m_40;
    s8 m_41;
    s8 m_42;
};

class Unk_main_ctor_0030A53C : public Unk_main_ctor_0030A53C_Base3 {
public:
    Unk_main_ctor_0030A53C(nw::os::IAllocator *arg1) : Unk_main_ctor_0030A53C_Base3(arg1) {}
    virtual ~Unk_main_ctor_0030A53C();
};

#endif
