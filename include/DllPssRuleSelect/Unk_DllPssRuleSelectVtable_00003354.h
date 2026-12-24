// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPSSRULESELECTVTABLE_00003354_H
#define INCLUDE_UNK_DLLPSSRULESELECTVTABLE_00003354_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "HeapNew.h"
#include "DllPssRuleSelect/Unk_DllPssRuleSelectVtable_000032A0.h"

// helper type of members only known by the vtable slots called through them (offsets only)
class Unk_DllPssRuleSelectVtable_00003354 : public Unk_main_vtable_005D4794 {
public:
    explicit Unk_DllPssRuleSelectVtable_00003354(Unk_DllPssRuleSelect_InitArg *arg);  // DllPssRuleSelect:00002474
    virtual ~Unk_DllPssRuleSelectVtable_00003354();  // slots 0,1
    virtual u32 vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual u32 vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    Unk_main_Heap *m_20;  // +0x20, the heap of the view
    Unk_DllPssRuleSelectVtable_000032A0 *m_24;  // +0x24, 3 fn
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation sites disagree or are absent
#endif
