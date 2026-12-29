#ifndef INCLUDE_MAIN_UPSTREAM_SUB_004171BC_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_004171BC_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_004171BC.cpp; names are guesses
#include "types.h"

struct Unk_Allocator_sub_004171BC { virtual void vf0(); virtual void Free(void* memory); };

extern "C" Unk_Allocator_sub_004171BC** sub_0040B000();
extern "C" void sub_002FFAAC(void* memory);
class t_005DF750 {
public:
    u8 pad_4[0x18];
    void* m_buffer;
    virtual ~t_005DF750() { (*sub_0040B000())->Free(m_buffer); }
    void operator delete(void* memory) { sub_002FFAAC(memory); }
};

class t_004171BC : public t_005DF750 {
public:
    virtual ~t_004171BC();
};


#endif
