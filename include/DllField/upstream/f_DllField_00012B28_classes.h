#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00012B28_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00012B28_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_00012B28.cpp; names are guesses
#include "types.h"
#include "DllField/upstream/f_DllField_00010E68_classes.h"

struct Unk_Param { u8 pad_0[0x59]; u8 done; };

extern "C" void* f_DllField_000001F8(u32 size, void* heap);
class t_DllField_00106EA8;
extern "C" void f_DllField_00012148(t_DllField_00106EA8* work);
class t_DllField_00106EA8 {
public:
    t_DllField_00106EA8(Unk_Param* param) {
        m_4 = 0;
        m_25 = 0;
        m_param = param;
        param->done = 0;
        f_DllField_00012148(this);
    }
    virtual ~t_DllField_00106EA8();
    void* operator new(__typeof__(sizeof(0)) size, void* heap) { return f_DllField_000001F8(size, heap); }
    void* m_4;
    t_DllField_000002C8 m_heap;
    Unk_Param* m_param;
    u8 m_24;
    u8 m_25;
};

class t_DllField_00106F24 : public t_DllField_00000730 {
public:
    t_DllField_00106F24(Unk_Param* param);
    virtual ~t_DllField_00106F24();
    void* m_heap;
    t_DllField_00106EA8* m_work;
    Unk_Param* m_param;
};


#endif
