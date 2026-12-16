#ifndef DLLNUMBERINPUT_UNK_DLLNUMBERINPUTVTABLE_00002570_H
#define DLLNUMBERINPUT_UNK_DLLNUMBERINPUTVTABLE_00002570_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"
#include "main/Unk_main_vtable_005DCC80.h"
#include "DllNumberInput/Unk_DllNumberInputVtable_0000259C.h"

void sub_003AA244(void* p);   // code.bin:003AA244
void sub_003630E8(Unk_main_vtable_005DCC80_Target* target, u32 param, u32 flags);

// Guessed: the record the window's holder points to.
struct Unk_DllNumberInput_Record {
    u32 m_param0;
    Unk_main_vtable_005DCC80_Target* m_target4;
    u8 m_flag8;
};

struct Unk_DllNumberInput_Holder {
    Unk_DllNumberInput_Record* m_record;
};

// The object at +0x24 (deleted with the input).
struct Unk_DllNumberInput_Window {
    u8 unk_0[0x5C];
    Unk_DllNumberInput_Holder* m_holder5C;
    Unk_main_vtable_005DD490 m_heap60;
};

struct Unk_DllNumberInputVtable_00002570 : Unk_DllNumberInputVtable_0000259C {
    virtual ~Unk_DllNumberInputVtable_00002570();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();  // slot 6 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 9 slots in the binary)

    void* m_heap20;
    Unk_DllNumberInput_Window* m_window24;
};

#endif
