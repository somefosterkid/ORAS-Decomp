#ifndef DLLPSSPLAYSELECT_UNK_DLLPSSPLAYSELECTVTABLE_00002280_H
#define DLLPSSPLAYSELECT_UNK_DLLPSSPLAYSELECTVTABLE_00002280_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_00106E1C.h"

// The same layout as Unk_DllField_vtable_00106E1C (written by tools/g6/genfamily.py --classes:
// a family sibling's class, its functions matched with this class's values).
class Unk_DllPssPlaySelectVtable_00002280 : public Unk_main_vtable_005DCC40, public Unk_DllField_Interface74 {
public:
    virtual ~Unk_DllPssPlaySelectVtable_00002280();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(u32 a1, u32 a2);
    virtual bool Command(s32 id);  // slot 12: the override of Unk_DllField_Interface74::Command (its slot 2)
    virtual bool Poll(void* src);  // slot 13: the override of Unk_DllField_Interface74::Poll (its slot 6)
    virtual bool InputState(void *src, bool busy);  // slot 14: overrides Unk_DllField_Interface74 (its slot 0)
    Unk_DllField_Releasable* m_78;  // +0x78, slot 0 called by Poll (DllPssPlaySelect:0x00000444)
    u8 m_7c;  // +0x7c, classgrow: game access sites
    u8 m_7d;  // +0x7d, classgrow: game access sites
    u8 m_7e;  // +0x7E, Poll's busy flag
    u8 m_7f;
    Unk_DllField_Releasable* m_80;
    u8 m_unk84[5];
    u8 m_89;
    u8 unk_8C[0x2a];  // typeinfer: highest offset the code touches
};

#endif
