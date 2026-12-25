#ifndef UNK_MAIN_VTABLE_005DE120_H
#define UNK_MAIN_VTABLE_005DE120_H
#include "Vec3.h"
#include "types.h"

#include "Unk_main_vtable_005DE1FC.h"
#include "main/Unk_Obj3035F4.h"

// the allocator a list gave its array to
struct Unk_0039CEC8_Allocator {
    virtual void vf0();
    virtual void vf1();
    virtual void *Alloc(u32 size, s32 align);
    virtual void Free(void *p);
};

// an array of pointers with its allocator; the three lists at +0x84 (element type unknown)
struct Unk_0039CEC8_List {
    ~Unk_0039CEC8_List() {
        m_end = m_begin;
        if (m_alloc != 0 && m_begin != 0) m_alloc->Free(m_begin);
    }
    Unk_0039CEC8_Allocator *m_alloc;
    void **m_begin;
    void **m_end;
};

// what slot 9 returns: placed in memory from its allocator, holds a range of nodes of its own kind (code.bin 0x0031C77C)
struct Unk_0039CEC8_Group {
    virtual ~Unk_0039CEC8_Group();
    Unk_0039CEC8_Allocator *m_alloc;
    u8 unk_8[0x4];
    u32 m_c;
    u8 unk_10[0x8];
    Unk_0039CEC8_Group **m_18;
    Unk_0039CEC8_Group **m_1c;
};
typedef Unk_0039CEC8_Group Unk_0031C77C_Node;
extern "C" void sub_main_0031C77C(Unk_0031C77C_Node *node);

// The class, its functions and names are guesses.
// what slot 10 returns: a graphics node with its transform at +0x4c
struct Unk_SceneNodeResource {
    u8 unk_0[0x4c];
    Unk_Obj3035F4 m_4c;  // +0x4c
};
struct Unk_main_vtable_005DE120 : Unk_main_vtable_005DE1FC {
    Unk_main_vtable_005DE120();
    virtual ~Unk_main_vtable_005DE120();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(int state);  // slot +0x1c: DllField 0x000E10A8 calls it with 0 then 1
    virtual void vf8();
    virtual Unk_0039CEC8_Group *vf9();
    virtual Unk_SceneNodeResource *vf10();  // the graphics node this one drives
    void SetRotate(const Vec3 &angles);           // code.bin 0x0039C0CC (name guessed)
    void SetRotate(f32 x, f32 y, f32 z);          // code.bin 0x0039C104 (name guessed)
    void sub_0039CEC8();
    u8 unk_4[0x1c];
    u32 m_20;  // fieldinfer: +0x20, 1 fn (asm)
    u8 unk_24[0x10];
    Unk_Obj3035F4 m_34;  // +0x34, the node's own transform (0x0039C0CC turns it together with the resource's)
    u8 unk_74[0xc];
    u32 m_80;  // fieldinfer: +0x80, 1 fn (asm)
    Unk_0039CEC8_List *m_84;  // +0x84, classgrow: game access sites  // fieldinfer: was u32, 3 fn (asm)
    Unk_0039CEC8_List *m_88;  // +0x88, classgrow: game access sites  // fieldinfer: was u32, 5 fn (asm)
    Unk_0039CEC8_List *m_8c;  // +0x8c, classgrow: game access sites  // fieldinfer: was u32, 9 fn (asm)
};

#endif
