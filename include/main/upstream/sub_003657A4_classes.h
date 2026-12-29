#ifndef INCLUDE_MAIN_UPSTREAM_SUB_003657A4_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_003657A4_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_003657A4.cpp; names are guesses
#include "main/upstream/sub_003657A4.h"
#include "main/upstream/sub_00362B48.h"

extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_Source_sub_003657A4 {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12();
    virtual u32 GetSize();
};

struct t_0014EA9C_sub_003657A4 {
    ~t_0014EA9C_sub_003657A4();
    u32 words[11];
};

struct t_003B7B9C : t_0014EA9C_sub_003657A4 {
    t_003B7B9C(u32 value, Unk_Source_sub_003657A4* source);
};


#endif
