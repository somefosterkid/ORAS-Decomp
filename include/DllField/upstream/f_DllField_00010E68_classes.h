#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00010E68_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00010E68_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_00010E68.cpp; names are guesses
#include "types.h"

struct Unk_DllField_Setup_10E68 { u8 pad_0[0x54]; u8 done; };

class t_DllField_00000730 {
public:
    t_DllField_00000730();
    virtual ~t_DllField_00000730();
    u8 pad_4[0x1c];
};

class t_DllField_000002C8 {
public:
    t_DllField_000002C8();
    u8 pad_0[0x18];
};

extern "C" void* f_DllField_000001F8(u32 size, void* heap);
class t_DllField_00106D44;
extern "C" void f_DllField_0000FD48(t_DllField_00106D44* work);
class t_DllField_00000860 {
public:
    t_DllField_00000860();
    u32 unk_0[2];
};

class t_DllField_00106D44 {
public:
    t_DllField_00106D44(Unk_DllField_Setup_10E68* setup) { m_10 = 0; m_49 = 0; m_setup = setup; setup->done = 0; f_DllField_0000FD48(this); }
    virtual ~t_DllField_00106D44();
    void* operator new(__typeof__(sizeof(0)) size, void* heap) { return f_DllField_000001F8(size, heap); }
    u8 pad_4[0xc]; void* m_10; t_DllField_000002C8 m_heap; u8 pad_2c[4]; t_DllField_00000860 m_30; t_DllField_00000860 m_38; u8 pad_40[4]; Unk_DllField_Setup_10E68* m_setup; u8 m_48; u8 m_49; u8 pad_4a[6];
};

class t_DllField_00106DC8 : public t_DllField_00000730 {
public:
    t_DllField_00106DC8(Unk_DllField_Setup_10E68* setup);
    virtual ~t_DllField_00106DC8();
    void* m_heap;
    t_DllField_00106D44* m_work;
    Unk_DllField_Setup_10E68* m_setup;
};


#endif
