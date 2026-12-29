#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000150FC_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000150FC_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_000150FC.cpp; names are guesses
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

struct Unk_DllField_Setup_150FC { u8 pad_0[0x1d]; u8 unk_1d; };
class t_DllField_00000730_f_DllField_000150FC {
public:
    t_DllField_00000730_f_DllField_000150FC();
    virtual ~t_DllField_00000730_f_DllField_000150FC();
    u8 pad_4[0x1c];
};
class t_DllField_000002C8_f_DllField_000150FC {
public:
    t_DllField_000002C8_f_DllField_000150FC();
    u8 pad_0[0x18];
};
extern "C" void* f_DllField_00000278(u32 id);
extern "C" void* f_DllField_00000560(void* parent, u32 id, u32 size, u32 a3, u32 a4);
extern "C" void* f_DllField_000001F8(u32 size, void* heap);
class t_DllField_001070D8;
extern "C" void f_DllField_00014784(t_DllField_001070D8* work);
class t_DllField_001070D8 {
public:
    t_DllField_001070D8(Unk_DllField_Setup_150FC* setup) { m_4 = 0; m_25 = 0; m_setup = setup; setup->unk_1d = 0; f_DllField_00014784(this); }
    virtual ~t_DllField_001070D8();
    void* operator new(__typeof__(sizeof(0)) size, void* heap) { return f_DllField_000001F8(size, heap); }
    void* m_4; t_DllField_000002C8_f_DllField_000150FC m_heap; Unk_DllField_Setup_150FC* m_setup; u8 m_24; u8 m_25; u8 pad_26[2];
};
class t_DllField_0010715C : public t_DllField_00000730_f_DllField_000150FC {
public:
    t_DllField_0010715C(Unk_DllField_Setup_150FC* setup);
    virtual ~t_DllField_0010715C();
    void* m_heap;
    t_DllField_001070D8* m_work;
    Unk_DllField_Setup_150FC* m_setup;
};

#endif
