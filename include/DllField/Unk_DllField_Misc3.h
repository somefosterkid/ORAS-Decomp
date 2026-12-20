#ifndef DLLFIELD_UNK_DLLFIELD_MISC3_H
#define DLLFIELD_UNK_DLLFIELD_MISC3_H

#include "types.h"
#include "DllField/Unk_Field36.h"

// Small unnamed helper classes of DllField (range 000A6BC0..). Names and fields are guesses:
// only the offsets are the game's.
extern "C" void* sub_0012BA8C();
extern "C" int sub_004E6F00(void* p);
extern "C" int sub_001256F4();
#include "proto/sub_0010E060.h"
extern "C" bool sub_00366D34(void* obj, void *a);
extern "C" void f_DllField_0006A8D8(void* p);

struct Unk_DllField_Leaf14 {
    u8 unk_0[0x14];
    void* m_14;  // the owner passed to sub_0010E060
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

#include "proto/sub_0034AF28.h"
#include "proto/sub_0034B07C.h"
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

struct Unk_DllField_Holder24_DllField_Misc3 {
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
    Unk_DllField_Holder24_DllField_Misc3* m_cc;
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

extern "C" u32 sub_0010E080(void* a);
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

struct Unk_DllField_StateSub {
    u8 unk_0[4];
};

struct Unk_DllField_StateMgr {
    u8 unk_0[0xe0];
    Unk_DllField_StateSub m_e0;
};

struct Unk_DllField_Link60 {
    u8 unk_0[0x24];
    void* m_24;
};

struct Unk_DllField_Link1C {
    u8 unk_0[0x60];
    Unk_DllField_Link60* m_60;
};

struct Unk_DllField_StateCmd {
    u8 unk_0[0x1c];
    Unk_DllField_Link1C* m_1c;
    u8 unk_20[0x28];
    Unk_DllField_StateMgr* m_48;
    u32 f_DllField_000CCC4C();
};

void f_DllField_0006CF10(Unk_DllField_StateMgr* m, u32 a);
u32 f_DllField_0006B910(Unk_DllField_StateSub* s);
void f_DllField_0006A9EC(Unk_DllField_StateCmd* c);
void f_DllField_0006C308(Unk_DllField_StateCmd* c);
void f_DllField_0006A908(Unk_DllField_StateSub* s);
void f_DllField_0006C890(Unk_DllField_StateSub* s, u32 a);
void f_DllField_0006C3EC(Unk_DllField_StateSub* s);


// Small unnamed helper classes of DllField. Names and fields are guesses: only the offsets
// are the game's.
struct Unk_DllField_Query68 {
    u8 m_unk00[0x68];
    s8 m_68;
};

struct Unk_DllField_Ready {
    u8 m_state;
    u8 m_unk01[0xb];
    s32 m_0c;
    u8 m_unk10[0xac];
    void* m_bc;
};

struct Unk_DllField_Target {
    void* m_00;
    u8 m_unk04[0x18];
    s32 m_1c;
};

struct Unk_DllField_Retarget {
    u8 m_unk00[0x24];
    Unk_DllField_Target* m_target;
    u8 m_28;
    u8 m_29;
};

class Unk_DllField_Callee {
public:
    virtual ~Unk_DllField_Callee();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void Trigger();
};

struct Unk_DllField_Link10 {
    u8 m_unk00[0x10];
    Unk_DllField_Callee* m_10;
};

struct Unk_DllField_Link04 {
    u8 m_unk00[4];
    Unk_DllField_Callee* m_04;
};

struct Unk_DllField_Via10 {
    u8 m_unk00[0x24];
    Unk_DllField_Link10* m_24;
};

struct Unk_DllField_Via04 {
    u8 m_unk00[0x24];
    Unk_DllField_Link04* m_24;
};

struct Unk_DllField_Ptr0 {
    void* m_00;
};

struct Unk_DllField_SecretBaseRef {
    u8 m_unk00[0x64];
    void* m_64;
    u8 m_unk68[0xd];
    u8 m_75;
};

struct Unk_DllField_FriendRef {
    u8 m_unk00[0x1c];
    void* m_1c;
    u8 m_unk20[4];
    void* m_24;
};

struct Unk_DllField_Obj18 {
    u32 m_00;
};

struct Unk_DllField_Rec1C_DllField_Misc3 {
    u8 m_unk00[0xc];
    void* m_0c;
    u8 m_unk10[0x10];
    Unk_DllField_Obj18* m_20;
};

struct Unk_DllField_Rec164 {
    u8 m_unk00[0xc];
    Unk_DllField_Obj18* m_0c;
};

struct Unk_DllField_Src48 {
    u8 m_unk00[0x164];
    Unk_DllField_Rec164* m_164;
};

struct Unk_DllField_Src {
    u8 m_unk00[0x1c];
    Unk_DllField_Rec1C_DllField_Misc3* m_1c;
    u8 m_unk20[0x28];
    Unk_DllField_Src48* m_48;
};

struct Unk_DllField_Dest {
    u8 m_unk00[0x18];
    Unk_DllField_Obj18* m_18;
    Unk_DllField_Rec164* m_1c;
    Unk_DllField_Obj18* m_20;
};

struct Unk_DllField_Armed {
    u8 m_unk00[4];
    u8 m_04;
    u8 m_unk05[0x17];
    void* m_1c;
    void* m_20;
    u32 m_24;
};

struct Unk_DllField_Init27D10 {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u8 m_unk24[0x40];
    u32 m_64;
    u32 m_68;
    u8 m_unk6c[4];
    u32 m_70;
    u32 m_74;
    u8 m_unk78[0x10];
    u8 m_88;
    u8 m_89;
    u8 m_unk8a[2];
    u32 m_8c;
    u32 m_90;
    u32 m_94;
    u8 m_unk98[8];
    u8 m_a0;
};

struct Unk_DllField_FlagArray {
    u8* m_flags;
    u8 m_unk04[0xc];
    u32 m_10;
};

struct Unk_DllField_Ratio {
    u8 m_unk00[0x20];
    void* m_20;
    void* m_24;
};

struct Unk_DllField_Slot20 {
    u8 m_unk00[0x24];
    void* m_24;
    u8 m_28;
    u8 m_unk29[0x1b];
    u16 m_44;
    u8 m_46;
};

#endif
