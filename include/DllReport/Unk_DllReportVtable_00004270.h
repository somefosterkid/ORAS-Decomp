// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLREPORTVTABLE_00004270_H
#define INCLUDE_UNK_DLLREPORTVTABLE_00004270_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "HeapNew.h"
#include "DllReport/Unk_DllReportVtable_000041EC.h"
struct Unk_DllReportVtable_00004270_Poly_48;
struct Unk_DllReportVtable_00004270_Poly_38;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllReportVtable_00004270_Rec {
    Unk_DllReportVtable_00004270_Poly_48 *m_obj;
    s32 m_state;  // index into the handler table
};
struct Unk_DllReportVtable_00004270_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    struct Unk_main_FieldHolder *m_4;  // +0x4
    struct Unk_main_FieldWorld **m_8;  // +0x8, the save blocks
    void *m_c;
    struct Unk_main_UnitOwnData *m_10;
    u8 *m_14;
    struct Unk_main_FieldWorld *m_18;
    u8 *m_1c;
    u8 *m_20;
    u8 *m_24;
    struct Unk_main_FieldWorld *m_28;
    struct Unk_sub_0012FF58_Arg0 *m_2c;
    struct Unk_main_FieldWorld *m_30;
    s8 m_34;
    u8 pad_35[0x3];
    Unk_DllReportVtable_00004270_Poly_38 *m_38;  // +0x38, landlint_m2c owner fold
    u8 pad_3C[0x4];
    u8 *m_40;  // +0x40, landlint_m2c owner fold
    u8 pad_44[0x4];
    Unk_DllReportVtable_00004270_Rec m_48;  // +0x48
};

// state record at +0x48 of the object m_20 points to: an object and the state number that picks the next step

// module DllReport; vtable of 9 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: app::report::Proc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_DllReportVtable_00004270 : public Unk_main_vtable_005D4794 {
public:
    Unk_DllReportVtable_00004270(Unk_DllReportProcParam *param);  // ctor DllReport:00002F18
    virtual ~Unk_DllReportVtable_00004270();  // slots 0,1
    virtual u32 vf2();  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual u32 vf5();  // slot 5 (overrides the base)
    virtual void vf6();  // slot 6 (overrides the base)
    Unk_DllReportVtable_00004270_Poly *m_20;  // +0x20, 5 fn, slots called 0x40
};

// 32-bit layout: at least 0x24 bytes (highest member seen); allocation sites disagree or are absent
#endif
