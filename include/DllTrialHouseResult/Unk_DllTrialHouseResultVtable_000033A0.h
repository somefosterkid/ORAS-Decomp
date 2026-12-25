#ifndef DLLTRIALHOUSERESULT_UNK_DLLTRIALHOUSERESULTVTABLE_000033A0_H
#define DLLTRIALHOUSERESULT_UNK_DLLTRIALHOUSERESULTVTABLE_000033A0_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "Unk_main_vtable_005DD490.h"
#include "HeapNew.h"
#include "main/Unk_main_vtable_005DCC80.h"

#include "proto/sub_003AA244.h"
void sub_003630E8(Unk_main_vtable_005DCC80_Target* target, u32 param, u32 flags);
void sub_0034763C(void* obj, u32 param, u32 flags);

// Guessed: the record the window's holder points to.
struct Unk_DllTrialHouseResult_Record {
    u32 m_param0;
    Unk_main_vtable_005DCC80_Target* m_target4;
    u8 m_flag8;
    u8 unk_9[3];
    void* m_objC;
};

struct Unk_DllTrialHouseResult_struct_0000101C;
struct Unk_DllBox_Loader1464;
struct Unk_DllTrialHouseResult_Part14 {
    virtual ~Unk_DllTrialHouseResult_Part14();
};
struct Unk_DllTrialHouseResult_Held {
    u8 unk_0[0x14];
    Unk_DllTrialHouseResult_Part14* m_14;
    Unk_DllBox_Loader1464* m_18;
};

struct Unk_DllTrialHouseResult_Holder {
    // the record and the state that sub_DllTrialHouseResult_000021C0 runs are one object
    union {
        Unk_DllTrialHouseResult_Record* m_record;
        Unk_DllTrialHouseResult_struct_0000101C* m_state;
    };
    Unk_DllTrialHouseResult_Held* m_4;
};

// The object at +0x24 (deleted with the result screen).
struct Unk_DllTrialHouseResult_Window {
    // g6t964: built inline by the Proc ctor (DllTrialHouseResult:000024F8) on the Proc's heap
    Unk_DllTrialHouseResult_Window(void *param) : m_holder2C(0) { /*P*/ m_0 = param; m_14 = 0; m_23 = 0; m_24 = 0; /*E*/ }
    void* m_0;  // the Proc's param
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;  // the result the window ends with
    u8 unk_1c[0x7];
    u8 m_23;
    u8 m_24;
    u8 unk_25[0x7];
    Unk_DllTrialHouseResult_Holder* m_holder2C;
    Unk_main_vtable_005DD490 m_heap30;
};

typedef s32 (Unk_DllTrialHouseResult_Window::*Unk_DllTrialHouseResult_WindowStep)();
extern Unk_DllTrialHouseResult_WindowStep data_DllTrialHouseResult_000031A4[];

struct Unk_DllTrialHouseResultVtable_000033A0 : public Unk_main_vtable_005D4794 {
    Unk_DllTrialHouseResultVtable_000033A0(void *param);  // DllTrialHouseResult:000024F8
    virtual ~Unk_DllTrialHouseResultVtable_000033A0();
    virtual u32 vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u32 vf5();
    virtual void vf6();  // slot 6 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 9 slots in the binary)

    void* m_heap20;
    Unk_DllTrialHouseResult_Window* m_window24;
};

#endif
