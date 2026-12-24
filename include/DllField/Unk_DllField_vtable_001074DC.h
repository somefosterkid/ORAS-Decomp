// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_001074DC_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_001074DC_H

#include "types.h"

struct FieldSlotObj;
#include "Unk_Words.h"
#include "Unk_main_vtable_005E118C.h"


// module DllField; vtable of 72 slots. The destructors are those of the base (vptr 005E118C, D1 0x004824C0).
class Unk_DllField_vtable_001074DC : public Unk_main_vtable_005E118C {
public:
    virtual ~Unk_DllField_vtable_001074DC();  // slots 0,1
    virtual Unk_main_vtable_005E118C* vf5();
    virtual int vf15(F32Blocks* out);
    u8 unk_17C[0xd8];
    void* m_254;  // +0x254
};

// 32-bit layout: at least 0x480 bytes (highest member seen); allocation sites disagree or are absent
#endif
