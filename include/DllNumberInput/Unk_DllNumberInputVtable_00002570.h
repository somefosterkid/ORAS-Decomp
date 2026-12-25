#ifndef DLLNUMBERINPUT_UNK_DLLNUMBERINPUTVTABLE_00002570_H
#define DLLNUMBERINPUT_UNK_DLLNUMBERINPUTVTABLE_00002570_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "Unk_main_vtable_005DD490.h"
#include "HeapNew.h"
#include "main/Unk_main_vtable_005DCC80.h"

#include "proto/sub_003AA244.h"
void sub_003630E8(Unk_main_vtable_005DCC80_Target* target, u32 param, u32 flags);

// Guessed: the record the window's holder points to.
struct Unk_DllNumberInput_Record {
    u32 m_param0;
    Unk_main_vtable_005DCC80_Target* m_target4;
    u8 m_flag8;
    u8 m_flag9;
};

struct Unk_DllNumberInput_Holder {
    Unk_DllNumberInput_Record* m_record;
    struct Unk_NI_Sub* m_4;
};

// The object at +0x24 (deleted with the input).
struct Unk_DllNumberInput_Window {
    // g6t964: built inline by the Proc ctor (DllNumberInput:0000192C) on the Proc's heap
    Unk_DllNumberInput_Window(void *param) : m_holder5C(0) { /*P*/ m_0 = param; m_c = 0; /*E*/ }
    void* m_0;  // the Proc's param
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u8 unk_10[0x48];
    u16 m_58;
    u8 unk_5A[0x2];
    Unk_DllNumberInput_Holder* m_holder5C;
    Unk_main_vtable_005DD490 m_heap60;
};

struct Unk_DllNumberInputVtable_00002570 : public Unk_main_vtable_005D4794 {
    Unk_DllNumberInputVtable_00002570(void *param);  // DllNumberInput:0000192C
    virtual ~Unk_DllNumberInputVtable_00002570();
    virtual u32 vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u32 vf5();
    virtual void vf6();  // slot 6 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 9 slots in the binary)

    void* m_heap20;
    Unk_DllNumberInput_Window* m_window24;
};

#endif
