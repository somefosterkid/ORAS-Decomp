#ifndef UNK_MAIN_VTABLE_005DDC24_H
#define UNK_MAIN_VTABLE_005DDC24_H

#include "types.h"
#include "Unk_main_vtable_005DD9E4.h"

struct Unk_main_vtable_005DDC24 : Unk_main_vtable_005DD9E4 {
    virtual ~Unk_main_vtable_005DDC24();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual int v5(int a, int b, Unk_main_vtable_005DD9BC_Owner *c, const char *d);
    virtual int v6(int a, int b, Unk_main_vtable_005DD9BC_Owner *c, int d);
    virtual void v7();
    int m_8;
    void *m_c;
    u8 unk_10[0xc];  // size 0x1c: the array stride in DllUSGymEsper (__aeabi_vec_dtor 0x1c) and the owners' layouts (g6t944)
};

#endif
