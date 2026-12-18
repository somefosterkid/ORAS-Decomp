// ctorinf (g6t724): class read off the constructor code inlined in code.bin 0x00308554 (tools/g6/ctorinf.py),
// then typed by hand: the allocator and owner pointers. vtable word stored: data_005DBA74 (RTTI of that vtable:
// ...::SceneEnvironmentSetting, base nw::gfx::SceneObject; see Unk_main_vtable_005DBA74.h for the slot view).
// Members are named by offset; the base holds the members below the first array.
#ifndef UNK_MAIN_CTOR_00308554_H
#define UNK_MAIN_CTOR_00308554_H
#include <stddef.h>
#include "types.h"
#include "nw_ut_MoveArray_g6t697.h"

class Unk_main_ctor_00308554_Base {
public:
    Unk_main_ctor_00308554_Base(nw::os::IAllocator *allocator, s32 *owner) : m_04(allocator), m_08(owner), m_0C(0) {}
    virtual ~Unk_main_ctor_00308554_Base();
    static void *operator new(size_t, void *mem) throw() { return mem; }
    nw::os::IAllocator *m_04;
    s32 *m_08;
    s32 m_0C;
};

class Unk_main_ctor_00308554 : public Unk_main_ctor_00308554_Base {
public:
    Unk_main_ctor_00308554(nw::os::IAllocator *allocator, s32 *owner) : Unk_main_ctor_00308554_Base(allocator, owner) {}
    virtual ~Unk_main_ctor_00308554();
    nw::ut::MoveArray<void *> m_10;
    nw::ut::MoveArray<void *> m_20;
    nw::ut::MoveArrayRange<void *> m_30;
};
#endif
