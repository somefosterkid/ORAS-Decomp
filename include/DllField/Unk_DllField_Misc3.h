#ifndef DLLFIELD_UNK_DLLFIELD_MISC3_H
#define DLLFIELD_UNK_DLLFIELD_MISC3_H

#include "types.h"
#include "DllField/Unk_Field36.h"

// Small unnamed helper classes of DllField (range 000A6BC0..). Names and fields are guesses:
// only the offsets are the game's.
extern "C" void sub_0012BA8C();
extern "C" int sub_004E6F00();
extern "C" u32 sub_0010E060(u32 a);
extern "C" bool sub_00366D34(void* obj, u32 a);
extern "C" void f_DllField_0006A8D8(void* p);

struct Unk_DllField_Leaf14 {
    u8 unk_0[0x14];
    u32 m_14;
};

struct Unk_DllField_Mid8 {
    u8 unk_0[8];
    Unk_DllField_Leaf14* m_08;
};

struct Unk_DllField_CheckAC358 {
    u8 unk_0[0x10];
    Unk_DllField_Mid8* m_10;
    u8 unk_14[0x14];
    void* m_28;
    bool f_DllField_000AC400();
};

struct Unk_DllField_CallCD060 {
    u8 unk_0[0x48];
    void* m_48;
    void f_DllField_000CD108();
};

extern "C" void sub_0034AF28(void* p, u32 a, u32 b);
extern "C" void sub_0034B07C(void* p, u32 a, u32 b);
void f_DllField_0007412C(Unk_F57Arr98* self, u32 idx, u32 a, u8 flag);

// Script command handler host (the slot array at 0x98 is shared with the F57 helpers).
struct Unk_DllField_ScriptHostC0 : Unk_F57Arr98 {
    u8 unk_a0[0x20];
    void* m_c0;
    bool f_DllField_000AFC18(int flag);
    bool f_DllField_000AFD64(int flag);
};

struct Unk_DllField_Quad {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
};

struct Unk_DllField_VObj {
    virtual void vf0();
    virtual void vf1(void* a, u32 b);
};

struct Unk_DllField_Holder24 {
    u8 unk_0[0x24];
    Unk_DllField_VObj* m_24;
};

extern "C" int sub_00151D10(void* p, Unk_DllField_Quad* q);
extern "C" int sub_004E7168();
extern "C" void sub_004416DC(void* p, Unk_DllField_Quad* q);

struct Unk_DllField_Sub500 {
    u8 unk_0[0x18];
    Unk_DllField_Quad m_18;
    u8 unk_28[0x60];
    void* m_88;
    u8 unk_8c[0x40];
    Unk_DllField_Holder24* m_cc;
    u8 unk_d0[4];
    u8 m_d4;
    u8 m_d5;
    bool idle() const { return !m_d5 && !m_d4; }
};

struct Unk_DllField_Field588 {
    u8 unk_0[0x500];
    Unk_DllField_Sub500 m_500;
    u8 unk_5d8[0x70];
    void f_DllField_000B1BB4(Unk_DllField_Quad* q);
    void f_DllField_000B1C18(Unk_DllField_Quad* q);
};

extern "C" int sub_0034CC1C(void* p);
extern "C" int sub_004C5410(void* p);

extern "C" u32 sub_0010E080(u32 a);
extern "C" void* sub_004C810C(u32 a, u32 b);
extern "C" int sub_004C79F8(void* p);

struct Unk_DllField_Sink {
    virtual void vf0(u32 code);
};

// Reports the state of the object at +0x24 to the sink at +4.
struct Unk_DllField_Report24 {
    u8 unk_0[4];
    Unk_DllField_Sink* m_04;
    u8 unk_08[0x1c];
    void* m_24;
    u32 f_DllField_000ACC28();
};

struct Unk_DllField_Step3C {
    u8 unk_0[4];
    Unk_DllField_Sink* m_04;
    u8 unk_08[8];
    Unk_DllField_Mid8* m_10;
    u8 unk_14[0x28];
    void* m_3c;
    int m_40;
    u8 unk_44[0x1c];
    u8 m_60;
    bool f_DllField_000AB5AC();
};

#endif
