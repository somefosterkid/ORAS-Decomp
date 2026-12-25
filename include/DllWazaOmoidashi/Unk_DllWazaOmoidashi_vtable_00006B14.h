// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLWAZAOMOIDASHI_VTABLE_00006B14_H
#define INCLUDE_UNK_DLLWAZAOMOIDASHI_VTABLE_00006B14_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_struct_00002A70.h"

struct Unk_DllWazaOmoidashi_WazaData;

class Unk_DllField_vtable_00107604;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllWazaOmoidashi_vtable_00006B14_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// Member at +0x74 (size 0x310); its destructor releases the object at +0x294. Names guessed.
class Unk_DllWazaOmoidashi_Part74 {
public:
    ~Unk_DllWazaOmoidashi_Part74();
    u8 unk_0[0x14];
    Unk_main_struct_004EC68C *m_88;  // member names are the offsets in the view
    Unk_DllWazaOmoidashi_Listener *m_8c;
    Unk_DllWazaOmoidashi_WazaData *m_90;
    Unk_DllWazaOmoidashi_Icons *m_94;
    Unk_DllWazaOmoidashi_List *m_98;
    Unk_DllWazaOmoidashi_List *m_9c;
    u8 unk_a0[0x5];
    u8 m_a5;
    u8 unk_a6[0x2];
    Unk_sub_003476E8_Arg0 *m_a8;
    u8 unk_ac[0x5];
    u8 m_b1;
    u8 unk_b2[0x6];
    u8 m_b8;
    u8 unk_b9[0x24f];
    void* m_294;
    u8 unk_298[0x78];
};

// module DllWazaOmoidashi; vtable of 12 slots. Names guessed; only the offsets are the game's.
class Unk_DllWazaOmoidashi_vtable_00006B14 : public Unk_main_vtable_005DCCE8 {
public:
    Unk_DllWazaOmoidashi_vtable_00006B14(Unk_DllField_vtable_00107604 *a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16, f32 f17);  // ctor DllWazaOmoidashi:00003C48
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllWazaOmoidashi_vtable_00006B14();  // slots 5,6
    virtual bool vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16, f32 f17, f32 f18);  // slot 11 (parameters: lower bound from code)
    Unk_DllWazaOmoidashi_Part74 m_74;
};

// allocated with size 0x384 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllWazaOmoidashi_vtable_00006B14_size_check[(sizeof(Unk_DllWazaOmoidashi_vtable_00006B14) == 0x384) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
