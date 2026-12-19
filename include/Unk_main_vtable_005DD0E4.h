#ifndef UNK_MAIN_VTABLE_005DD0E4_H
#define UNK_MAIN_VTABLE_005DD0E4_H

#include "types.h"

// the object a view hands out; its +4 is the handle sub_0014D580 works on (guess)
struct Unk_DllField_vtable_00107604;  // classgrow: pointee of a member
class Unk_0014D580 {
public:
    u8 m_unk0[4];
    void *m_handle;  // +0x4
    void sub_0014D580(u32 id);
};

// one row (36 bytes) of the table of ids at data_0057B4D8 (guess: nine ids)
struct Unk_main_vtable_005DD0E4_Row {
    u32 m_id[9];
};
extern "C" Unk_main_vtable_005DD0E4_Row data_0057B4D8[];

class Unk_main_vtable_005DD0E4 {
public:
    virtual ~Unk_main_vtable_005DD0E4();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual Unk_0014D580 *GetView();  // +0x14
    virtual void vf6();  // slot 6 (typeinfer: vtable of 26 slots in the binary)
    virtual void vf7(u32 a1);  // slot 7 (typeinfer: vtable of 26 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 26 slots in the binary)
    virtual void vf9(u32 a1);  // slot 9 (typeinfer: vtable of 26 slots in the binary)
    virtual void vf10(u32 a1);  // slot 10 (typeinfer: vtable of 26 slots in the binary)
    virtual void vf11(u32 a1);  // slot 11 (typeinfer: vtable of 26 slots in the binary)
    virtual void vf12(u32 a1);  // slot 12 (typeinfer: vtable of 26 slots in the binary)
    virtual void vf13(u32 a1);  // slot 13 (typeinfer: vtable of 26 slots in the binary)
    virtual void vf14(u32 a1);  // slot 14 (typeinfer: vtable of 26 slots in the binary)
    virtual void vf15(u32 a1);  // slot 15 (typeinfer: vtable of 26 slots in the binary)
    virtual void vf16(u32 a1);  // slot 16 (typeinfer: vtable of 26 slots in the binary)
    virtual void vf17(u32 a1);  // slot 17 (typeinfer: vtable of 26 slots in the binary)
    virtual void vf18(u32 a1);  // slot 18 (typeinfer: vtable of 26 slots in the binary)
    virtual void vf19(u32 a1);  // slot 19 (typeinfer: vtable of 26 slots in the binary)
    virtual void vf20(u32 a1);  // slot 20 (typeinfer: vtable of 26 slots in the binary)
    virtual void vf21(u32 a1);  // slot 21 (typeinfer: vtable of 26 slots in the binary)
    virtual void vf22(u32 a1);  // slot 22 (typeinfer: vtable of 26 slots in the binary)
    virtual void vf23(u32 a1);  // slot 23 (typeinfer: vtable of 26 slots in the binary)
    virtual void vf24(u32 a1);  // slot 24 (typeinfer: vtable of 26 slots in the binary)
    virtual void vf25(u32 a1);  // slot 25 (typeinfer: vtable of 26 slots in the binary)

    u8 m_unk4[0x1a8 - 4];
    Unk_DllField_vtable_00107604 *m_1a8;  // classgrow: game access sites: was void *
    u32 m_1ac;
    u32 m_1b0;

    void sub_0034AB24(int row);
    void sub_0034ACC4(int row);
    void sub_0034AD0C(int row);
    void sub_0034AD54(int row);
    s32 sub_main_004C50E8(int row);   // row id 6 checked against the view (three callees)
    s32 sub_main_004C516C(int row);   // row id 7 checked against the view (three callees)
    s32 sub_main_004C51D4(int row);   // row id 8 checked against the view (three callees)
};

#endif
