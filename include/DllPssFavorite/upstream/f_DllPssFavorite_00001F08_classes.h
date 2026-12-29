#ifndef INCLUDE_DLLPSSFAVORITE_UPSTREAM_F_DLLPSSFAVORITE_00001F08_CLASSES_H
#define INCLUDE_DLLPSSFAVORITE_UPSTREAM_F_DLLPSSFAVORITE_00001F08_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllPssFavorite_00001F08.cpp; names are guesses
#include "types.h"

class t_DllPssFavorite_00000410 {
public:
    t_DllPssFavorite_00000410();
    virtual ~t_DllPssFavorite_00000410();
    u8 pad_4[0x1c];
};

class t_DllPssFavorite_00000420 {
public:
    t_DllPssFavorite_00000420();
    u8 pad_0[0x18];
};

extern "C" void* f_DllPssFavorite_00000290(u32 size, void* heap);
class t_DllPssFavorite_000032F8;
extern "C" void f_DllPssFavorite_00001424(t_DllPssFavorite_000032F8* work);
class t_DllPssFavorite_000032F8 {
public:
    t_DllPssFavorite_000032F8(void* param) {
        m_4 = 0;
        m_25 = 0;
        m_param = param;
        f_DllPssFavorite_00001424(this);
    }
    virtual ~t_DllPssFavorite_000032F8();
    void* operator new(__typeof__(sizeof(0)) size, void* heap) { return f_DllPssFavorite_00000290(size, heap); }
    void* m_4;
    t_DllPssFavorite_00000420 m_heap;
    void* m_param;
    u8 m_24;
    u8 m_25;
};

class t_DllPssFavorite_0000339C : public t_DllPssFavorite_00000410 {
public:
    t_DllPssFavorite_0000339C(void* param);
    virtual ~t_DllPssFavorite_0000339C();
    void* m_heap;
    t_DllPssFavorite_000032F8* m_work;
    void* m_param;
};


#endif
