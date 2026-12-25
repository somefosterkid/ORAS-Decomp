#ifndef UNK_MAIN_VTABLE_005DDC24_H
#define UNK_MAIN_VTABLE_005DDC24_H

#include "types.h"
#include "Unk_main_vtable_005DD9E4.h"
#include "Unk_PtrSpan_0031E868.h"

struct Unk_main_vtable_005DDC24 : Unk_main_vtable_005DD9E4 {
    Unk_main_vtable_005DDC24();  // code.bin:00381D8C
    virtual ~Unk_main_vtable_005DDC24();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual int v5(void *a, void *b, Unk_main_vtable_005DD9BC_Owner *c, const char *d);
    virtual int v6(void *a, void *b, Unk_main_vtable_005DD9BC_Owner *c, int d);
    virtual void v7();
    void **m_10;  // +0x10, the storage of m_14, one word per item of the resource
    Unk_PtrSpan_0031E868 m_14;  // +0x14
};

#endif
