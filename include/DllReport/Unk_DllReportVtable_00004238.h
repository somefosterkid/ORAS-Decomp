#ifndef INCLUDE_UNK_DLLREPORTVTABLE_00004238_H
#define INCLUDE_UNK_DLLREPORTVTABLE_00004238_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"

// Unk_DllReportVtable_00004238 (module DllReport, as-rev2 vtable): generated from the code of its 12 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllReportVtable_00004238: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllReportVtable_00004238_Poly {
    virtual ~Unk_DllReportVtable_00004238_Poly();  // slots 0,1 (D1,D0)
};

class Unk_DllReportVtable_00004238 : public Unk_main_vtable_005DCCE8 {
public:
    Unk_DllReportVtable_00004238();  // constructor, DllReport:00002A78
    virtual void vf0();  // slot 0, DllReport:0033BBFC
    virtual void vf1();  // slot 1, DllReport:0033BC34
    virtual void vf2();  // slot 2, DllReport:00000754
    virtual void vf3();  // slot 3, DllReport:0033BC98
    virtual void vf4();  // slot 4, DllReport:0033BC6C
    virtual ~Unk_DllReportVtable_00004238();  // slots 5,6 (D1,D0), DllReport:00002C94
    virtual bool vf7();  // slot 7, DllReport:004C4ADC
    virtual void vf8();  // slot 8, DllReport:00002A3C
    virtual void vf9();  // slot 9, DllReport:000029E0
    virtual void vf10();  // slot 10, DllReport:00000750
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound of the slot family)
    u8 unk_74[0x2];
    u8 m_76;  // +0x76, 1 fn
    u8 unk_77[0x1];
    f32 m_78;  // +0x78, 2 fn
    Unk_DllReportVtable_00004238_Poly *m_7c;  // +0x7c, 2 fn, slots called: 0x4
};

// 32-bit build: the object is at least 0x80 bytes (highest member seen).
#endif
