// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBDFC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBDFC_H

#include "types.h"
#include "Unk_DList.h"

struct Unk_main_vtable_005DCAFC;


// members only known by their out-of-line destructors (names are guesses)
void sub_00323128(void* a, void* b, u32 c, u16* d, u32 e);

class Unk_main_005DBDFC_Base {
public:
    virtual ~Unk_main_005DBDFC_Base();
};

struct Unk_main_005DBDFC_Handle;

class Unk_main_005DBDFC_Sub24 {
public:
    ~Unk_main_005DBDFC_Sub24();
    u8 unk_0[0xc];
};

class Unk_main_005DBDFC_Sub30 {
public:
    ~Unk_main_005DBDFC_Sub30();
    u32 sub_00149EFC(u32 id, Unk_main_005DBDFC_Handle* handle);
    Unk_DList m_list;    // +0x0, count
    Unk_DNode m_head;    // +0x4, the list's end node (g6t5032, code.bin 0x00320848)
};

// 20-byte value returned by Source::vf5 and kept at +0 of the receiver of vf4
struct Unk_main_005DBDFC_Handle {
    Unk_main_vtable_005DCAFC* m_0;  // the font
    union {
        u32 m_4;
        u8 m_owned;  // the node owns the font (code.bin 0x00320898)
    };
    u16 m_8;
    u16 m_a;
    u16 m_c;
    u16 m_e;
    u32 m_10;
    void sub_00320E5C(Unk_main_005DBDFC_Sub30* sub);
    void Load(class Unk_main_005DBDFC_Source* src, u32 id);
};

class Unk_main_005DBDFC_Source {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual Unk_main_005DBDFC_Handle vf5(u32 id);
    u8 unk_4[0x2c];
    Unk_main_005DBDFC_Sub30 m_30;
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
