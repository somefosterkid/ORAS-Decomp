// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_001074DC_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_001074DC_H

#include "types.h"

struct FieldSlotObj;
#include "Unk_Words.h"
#include "Unk_main_vtable_005E118C.h"
#include "DllField/Unk_DllField_vtable_00107804.h"


extern "C" void sub_DllField_00089650(void *p);  // empties the tables of the model at p

// module DllField; vtable of 72 slots. The destructors are those of the base (vptr 005E118C, D1 0x004824C0).
class Unk_DllField_vtable_001074DC : public Unk_main_vtable_005E118C {
public:
    Unk_DllField_vtable_001074DC() { sub_DllField_00089650(this); }
    virtual ~Unk_DllField_vtable_001074DC();  // slots 0,1
    virtual Unk_main_vtable_005E118C* vf5();
    virtual int vf15(F32Blocks* out);
    s32 m_17c;  // +0x17c
    s32 m_180[2][8];  // +0x180, 0 when empty
    s32 m_1c0[2][8];  // +0x1c0, -1 when empty
    u32 m_200;
    Unk_DllField_vtable_00107804 m_204;  // +0x204
    u32 m_210;  // +0x210
    u32 m_214[16];  // +0x214
    void* m_254;  // +0x254
};

// 32-bit layout: 0x258 bytes (member of field::MapBlock at +0x214)
#endif
