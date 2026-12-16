// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBDFC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBDFC_H

#include "types.h"


// members only known by their out-of-line destructors (names are guesses)
void sub_00323128(void* a, void* b, u32 c, u16* d, u32 e);

class Unk_main_005DBDFC_Base {
public:
    virtual ~Unk_main_005DBDFC_Base();
};

class Unk_main_005DBDFC_Sub24 {
public:
    ~Unk_main_005DBDFC_Sub24();
    u8 unk_0[0xc];
};

class Unk_main_005DBDFC_Sub30 {
public:
    ~Unk_main_005DBDFC_Sub30();
    u8 unk_0[0xc];
};

// module code.bin; vtable of 7 slots
class Unk_main_vtable_005DBDFC : public Unk_main_005DBDFC_Base {
public:
    virtual ~Unk_main_vtable_005DBDFC();
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1, u32 a2);  // slot 2 (parameters: lower bound from code)
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1, u32 a2);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)

    void SetName(u32 a1, const char* name, u32 a3);
    u32 m_4;  // +0x4, 2 fn
    u32 m_8;  // +0x8, 2 fn
    u32 m_c;  // +0xc, 2 fn
    u32 m_10;  // +0x10, 2 fn
    u8 unk_14[0x10];
    Unk_main_005DBDFC_Sub24 m_24;
    Unk_main_005DBDFC_Sub30 m_30;
    u8 m_3c[0x80];
    u16 m_bc[0x40];  // +0xbc, 1 fn
};

// 32-bit layout: at least 0xbe bytes (highest member seen); allocation sites disagree or are absent
#endif
