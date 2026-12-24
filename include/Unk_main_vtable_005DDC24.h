#ifndef UNK_MAIN_VTABLE_005DDC24_H
#define UNK_MAIN_VTABLE_005DDC24_H

#include "types.h"
#include "Unk_main_vtable_005DD9E4.h"

class Unk_main_vtable_005E0348;

struct Unk_main_vtable_005DDC24 : Unk_main_vtable_005DD9E4 {
    Unk_main_vtable_005DDC24();  // code.bin:00381D8C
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
    void *m_c;
    Unk_main_vtable_005E0348 *m_10;  // fieldinfer: +0x10, 4 fn (asm)
    u32 m_14;  // fieldinfer: +0x14, 2 fn (asm)
    u32 m_18;  // fieldinfer: +0x18, 1 fn (asm)
};

#endif
