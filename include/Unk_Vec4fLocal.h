#ifndef UNK_VEC4FLOCAL_H
#define UNK_VEC4FLOCAL_H
#include "Unk_Vec4f.h"

// a vector local whose destructor is a call the linker removed (idiom 7)
void sub_004E71DC(void *p);

struct Unk_Vec4fLocal : Unk_Vec4f {
    ~Unk_Vec4fLocal() { sub_004E71DC(this); }
};

#endif
