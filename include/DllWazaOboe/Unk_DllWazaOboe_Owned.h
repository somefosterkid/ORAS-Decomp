#ifndef DLLWAZAOBOE_UNK_DLLWAZAOBOE_OWNED_H
#define DLLWAZAOBOE_UNK_DLLWAZAOBOE_OWNED_H

#include "types.h"

// Anything released through its vtable: slot 1 deletes, slots 2,3 are the Base's vf2/vf3.
struct Unk_DllWazaOboe_Owned {
    virtual ~Unk_DllWazaOboe_Owned();
    virtual void vf2();
    virtual void vf3();
};

#endif
