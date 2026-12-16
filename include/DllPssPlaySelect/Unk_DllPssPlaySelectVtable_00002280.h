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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    bool Poll(void* src);
    bool Command(s32 id);
    u8 m_unk78[8];
    Unk_DllField_Releasable* m_80;
    u8 m_unk84[5];
    u8 m_89;
    u8 unk_8C[0x2a];  // typeinfer: highest offset the code touches
    u8 unk_B4[0x2];  // typeinfer: highest offset the code touches
};

#endif
