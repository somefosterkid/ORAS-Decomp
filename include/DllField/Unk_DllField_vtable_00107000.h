// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00107000_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00107000_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_vtable_00106F58.h"

// helper type of members only known by the vtable slots called through them (offsets only)
class Unk_DllField_vtable_00107000 : public Unk_main_vtable_005D4794 {
public:
    explicit Unk_DllField_vtable_00107000(Unk_DllField_List *list);  // DllField:000138A0
    virtual ~Unk_DllField_vtable_00107000();  // slots 0,1
    virtual u32 vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual u32 vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    // g6t958: the GameProc base ends at +0x20; a pad unk_18[0x8] here put every member 8 bytes late
    Unk_main_Heap *m_20;  // +0x20: the proc's heap
    Unk_DllField_vtable_00106F58 *m_24;  // +0x24: the view, made on m_20
    Unk_DllField_List *m_28;  // +0x28
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation sites disagree or are absent
#endif
