#ifndef UNK_MAIN_VTABLE_005DDDFC_H
#define UNK_MAIN_VTABLE_005DDDFC_H

#include "types.h"
#include "Unk_main_vtable_005DE1FC.h"

// the object an entry of the list drives (only the slots used so far are known)
class Unk_main_vtable_005DDDFC_Item {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual f32 vf6();  // sub_main_004CA38C: entry type 1 returns it
    virtual void vf7();
    virtual f32 vf8();  // entry type 1 returns it
    virtual void vf9();
    virtual f32 vf10();  // entry type 1 returns it
    virtual void vf11();
    virtual f32 vf12();  // entry type 1 returns it
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18(u32 a1);
};

// what vf33 and vf35 hand out (sub_main_00387324 reads its state)
struct Unk_main_vtable_005DDDFC_State {
    u8 m_unk0[0xb4];
    s8 m_b4;  // set by 0x003878FC
    u8 m_unkb5[3];
    s32 m_b8;
};

// what vf28, vf29 and vf31 hand out
struct Unk_main_vtable_005DDDFC_Value {
    u8 m_0[8];
    u32 m_8;
};

struct Unk_main_vtable_005DDDFC_Entry {
    u8 m_unk0[6];
    s16 m_type;
    u8 m_unk8[8];
    Unk_main_vtable_005DDDFC_Item* m_item;
    u8 m_unk14[0x10]; // g6t883: entries are 0x24 bytes (sub_main_00387E34 indexes m_first[i])
};

struct Unk_main_vtable_005DDDFC_List {
    virtual ~Unk_main_vtable_005DDDFC_List();
    u8 m_unk4[4];
    u32 m_count;
    Unk_main_vtable_005DDDFC_Entry* m_first;
};

class Unk_main_vtable_005DDDFC : public Unk_main_vtable_005DE1FC {
public:
    Unk_main_vtable_005DDDFC();  // 0x00387978
    virtual ~Unk_main_vtable_005DDDFC();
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
    virtual void vf12(u32 a1, u32 a2);
    virtual void vf13(u32 a1, u32 a2, u32 a3);
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24(u32 a1, u32 a2);
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual Unk_main_vtable_005DDDFC_Value *vf28();
    virtual Unk_main_vtable_005DDDFC_Value *vf29();
    virtual s32 vf30();
    virtual Unk_main_vtable_005DDDFC_Value *vf31();
    virtual Unk_main_vtable_005DDDFC_State *vf32();
    virtual Unk_main_vtable_005DDDFC_State *vf33();
    virtual Unk_main_vtable_005DDDFC_State *vf34();
    virtual Unk_main_vtable_005DDDFC_State *vf35();
    virtual void vf36();

    u32 m_4;  // +0x4, classgrow: game access sites
    u32 m_8;  // +0x8, classgrow: game access sites
    u32 m_c;  // +0xc, classgrow: game access sites
    u8 m_unk10[0x10];
    u32 m_20;  // +0x20, classgrow: game access sites
    u8 m_unk24[0x5c];
    u8 m_80;  // +0x80, classgrow: game access sites
    u8 m_81;  // +0x81, classgrow: game access sites
    u8 m_unk82[0x2];
    u32 m_84;
    u32 m_88;
    u32 m_8c;  // +0x8c, classgrow: game access sites
    Unk_main_vtable_005DDDFC_List* m_list90;

    Unk_main_vtable_005DDDFC_Item* FirstItemOfType1() const;
};

#endif
