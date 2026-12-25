#ifndef UNK_DLLSANGOZUKAN_VTABLE_000311FC_H
#define UNK_DLLSANGOZUKAN_VTABLE_000311FC_H

#include "types.h"
struct Unk_main_Heap;

// The 0x68-byte helper object this class creates and owns (only its entry points are known).
struct Unk_main_vtable_005DE33C;
struct Unk_Image_004922CC;
class Unk_Object_004922CC;
struct Unk_ZukanHelper68 {
    u8 unk_00[0x48];
    s8 m_48;  // set once by sub_main_0046CCA8
    u8 unk_49[0x3];
    u32 m_4c[2];
    Unk_Image_004922CC *m_54[2];
    Unk_Object_004922CC *m_5c[2];
    u8 m_64;
    u8 m_65;
    u8 unk_66[0x2];
};

Unk_ZukanHelper68* sub_0046CE1C(void* mem);                       // constructor
Unk_ZukanHelper68* sub_0046CE44(Unk_ZukanHelper68* h);            // destructor body, returns its argument
void sub_0046C8A4(Unk_ZukanHelper68* h, void* heap, u32 a, u32 b, u32 c, u32 d);
void sub_0046C61C(Unk_ZukanHelper68* h, u32 a, u32 b);
void sub_0046CCA8(Unk_ZukanHelper68* h, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g);
void sub_0046BF20(Unk_ZukanHelper68* h);
#include "proto/sub_001235A8.h"
#include "proto/sub_0014EA9C.h"

// what the owner hands the constructor by value (four words after the scalar argument)
struct Unk_DllSangoZukan_vtable_000311FC_Setup {
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
};

// base of the object (RTTI: zk_util::WaitFlowBase): its members are stored before the final vtable pointer
struct Unk_DllSangoZukan_vtable_000311FC_State {
    Unk_DllSangoZukan_vtable_000311FC_State() : m_index(0) {}
    virtual ~Unk_DllSangoZukan_vtable_000311FC_State() {}
    u8 m_index;  // +4: steps through twelve values
    u8 unk_5[3];
    Unk_main_Heap *m_heap;  // +8
};

// Guessed class: only the offsets are the game's. Slots 0 and 1 are the destructors.
struct Unk_DllSangoZukan_vtable_000311FC : Unk_DllSangoZukan_vtable_000311FC_State {
    Unk_DllSangoZukan_vtable_000311FC(Unk_main_Heap *heap, u32 c, u32 v10, u32 v14, Unk_DllSangoZukan_vtable_000311FC_Setup setup);  // DllSangoZukan:00028758
    virtual ~Unk_DllSangoZukan_vtable_000311FC();
    virtual int vf2();
    virtual int vf3();
    virtual int vf4();
    virtual int vf5();
    virtual int vf6();
    virtual int vf7();
    virtual int vf8();
    virtual int vf9();
    virtual int vf10();
    virtual int vf11();
    virtual int vf12();
    virtual int vf13();
    virtual int vf14();
    virtual int vf15();
    virtual int vf16();
    u32 m_c;
    u32 m_10;
    u32 m_14;
    Unk_DllSangoZukan_vtable_000311FC_Setup m_setup;  // +0x18
    Unk_ZukanHelper68* m_helper;  // +0x28
};

#endif
