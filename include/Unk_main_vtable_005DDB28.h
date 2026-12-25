// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DDB28_H
#define INCLUDE_UNK_MAIN_VTABLE_005DDB28_H

#include "types.h"
#include "Unk_main_vtable_005DD9BC.h"


// module code.bin; vtable of 8 slots
// RTTI: ...::H3dResTexture
//   base ...::H3dContent at +0x0 (Unk_main_vtable_005DD9BC)
class Unk_main_vtable_005DDB28 : public Unk_main_vtable_005DD9BC {
public:
    Unk_main_vtable_005DDB28();  // ctor code.bin:0037A0DC
    virtual ~Unk_main_vtable_005DDB28();  // slots 0,1
    virtual int v5(void *a, void *b, Unk_main_vtable_005DD9BC_Owner *c, const char *d);  // slot 5 (parameters: lower bound from code)
    virtual int v6(void *a, void *b, Unk_main_vtable_005DD9BC_Owner *c, int d);  // slot 6
    virtual void v7();  // slot 7
    u32 m_c;  // +0xc, 3 fn
};

// 32-bit layout: at least 0x10 bytes (highest member seen); allocation sites disagree or are absent
#endif
