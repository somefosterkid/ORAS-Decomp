#ifndef UNK_MAIN_VTABLE_005DD9BC_H
#define UNK_MAIN_VTABLE_005DD9BC_H

#include "types.h"

struct Unk_main_vtable_005DD9BC_Owner;

// Base of a small class chain (guessed names): every level's destructor
// calls the virtual at slot 7 and clears m_4.
struct Unk_main_vtable_005DD9BC {
    static void Clear(Unk_main_vtable_005DD9BC *p) { p->v7(); }
    Unk_main_vtable_005DD9BC() : m_4(0), m_8(-1) {}
    virtual ~Unk_main_vtable_005DD9BC() {
        Clear(this);
        m_4 = 0;
    }
    virtual int v2(int a, int b, Unk_main_vtable_005DD9BC_Owner *c, const char *d);  // keeps c, then v5
    virtual int v3(int a, int b, Unk_main_vtable_005DD9BC_Owner *c, int d);          // keeps c, then v6
    virtual void v4();
    virtual int v5(int a, int b, Unk_main_vtable_005DD9BC_Owner *c, const char *d);
    virtual int v6(int a, int b, Unk_main_vtable_005DD9BC_Owner *c, int d);
    virtual void v7();
    Unk_main_vtable_005DD9BC_Owner *m_4;
    int m_8;                                        // H3dContent: resource index, -1 = none
};

#endif
