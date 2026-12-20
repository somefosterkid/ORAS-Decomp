#ifndef UNK_MAIN_VTABLE_005DBE20_H
#define UNK_MAIN_VTABLE_005DBE20_H

#include "types.h"

struct Unk_main_005DBE20_Node {
    Unk_main_005DBE20_Node* m_next;
    Unk_main_005DBE20_Node* m_prev;
    void* m_item;
    u16 m_flags;
    u8 m_active;
};

// A circular list: a count, then the end node (next/prev only).
struct Unk_main_005DBE20_List {
    u32 m_count;
    Unk_main_005DBE20_Node m_end;
};

struct Unk_main_005DBE20_Child {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void* arg);
};

// Only the offsets are the game's.
class Unk_main_vtable_005DBE20 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32 a1);
    virtual void vf6(u32 a1, u32 a2);
    virtual void vf7();
    virtual void vf8();
    virtual u32 GetChildCount();
    virtual Unk_main_005DBE20_Child* GetChild(u32 i);
    virtual void vf11(u32 a1, u32 a2);
    virtual void vf12(u32 a1, u32 a2);
    virtual void vf13(u32 a1, u32 a2);
    virtual void vf14(u32 a1, u32 a2);
    virtual void vf15(u32 a1);
    virtual void vf16(u32 a1);
    virtual void vf17(u32 a1);
    virtual void vf18(u32 a1);
    virtual void vf19(u32 a1, u32 a2);
    virtual void vf20(u32 a1);
    virtual void ForEachChild(void* arg);        // slot 21
    virtual Unk_main_005DBE20_Node* FindNode(void* item);   // slot 22
    virtual Unk_main_005DBE20_Node* FindNodeByKey(const u32* key);   // slot 23
    virtual void vf24(u32 a1, u32 a2, u32 a3);  // slot 24 (typeinfer: vtable of 31 slots in the binary)
    virtual void vf25(u32 a1, u32 a2, u32 a3);  // slot 25 (typeinfer: vtable of 31 slots in the binary)
    virtual void vf26(u32 a1);  // slot 26 (typeinfer: vtable of 31 slots in the binary)
    virtual void vf27(u32 a1);  // slot 27 (typeinfer: vtable of 31 slots in the binary)
    virtual void vf28();  // slot 28 (typeinfer: vtable of 31 slots in the binary)
    virtual void vf29(u32 a1);  // slot 29 (typeinfer: vtable of 31 slots in the binary)
    virtual void vf30(u32 a1);  // slot 30 (typeinfer: vtable of 31 slots in the binary)

    u8 unk_4[0x4];
    f32 m_8;  // fieldinfer: +0x8, 1 fn (asm)
    u8 unk_C[0x4];
    u32 m_10;  // fieldinfer: +0x10, 1 fn (asm)
    void *m_14;  // fieldinfer: +0x14, 2 fn (asm)
    u32 m_18;  // fieldinfer: +0x18, 1 fn (asm)
    Unk_main_005DBE20_List m_list;
    f32 m_30;  // fieldinfer: +0x30, 1 fn (asm)
    f32 m_34;  // fieldinfer: +0x34, 1 fn (asm)
    f32 m_38;  // fieldinfer: +0x38, 1 fn (asm)
    f32 m_3c;  // fieldinfer: +0x3c, 1 fn (asm)
    f32 m_40;  // fieldinfer: +0x40, 1 fn (asm)
    f32 m_44;  // fieldinfer: +0x44, 1 fn (asm)
    f32 m_48;  // fieldinfer: +0x48, 1 fn (asm)
    f32 m_4c;  // fieldinfer: +0x4c, 1 fn (asm)
    u8 unk_50[0x60];
    void *m_b0;  // fieldinfer: +0xb0, 2 fn (asm)
    u8 m_b4;  // fieldinfer: +0xb4, 1 fn (asm)
    u8 m_b5;  // fieldinfer: +0xb5, 1 fn (asm)
    u8 m_b6;  // fieldinfer: +0xb6, 1 fn (asm)
    u8 m_b7;  // fieldinfer: +0xb7, 2 fn (asm)
    u8 unk_B8[0x15];
};

void sub_00126174(Unk_main_005DBE20_List* list);   // code.bin:00126174, bx lr
void sub_0032A008(Unk_main_005DBE20_List* list, void* arg);   // code.bin:0032A008, follows 00329F98

void sub_00165F10(Unk_main_005DBE20_List* list);   // code.bin:00165F10

#endif
