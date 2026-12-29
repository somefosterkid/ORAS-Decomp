#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDPARTOWNERS_B_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDPARTOWNERS_B_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPartOwners.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "DllField/upstream/FieldPartOwners.h"

// Loading, freeing and switching of the map code's parts, with a few checks of places. Every name is a guess: only the offsets, the calls and the numbers are the game's.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

struct Unk_DllField_Quad4;
struct Unk_DllField_Made;
struct Unk_DllField_Bits3;
struct Unk_DllField_Ctx_FieldPartOwners;
struct Unk_DllField_Quest;
struct Unk_DllField_Scale;
struct Unk_DllField_Cell8;
struct Unk_DllField_Found8;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_000001F8(u32 a0, void* a1);
void f_DllField_00000230(void* a0, u32 a1, u32 a2);
void f_DllField_00000240(void* a0);
void* f_DllField_00000278(u32 a0);
void f_DllField_00000470(void* a0, f32 a1);
void f_DllField_00000530(void* a0);
void f_DllField_00000558(void* a0);
void* f_DllField_000005C8(void* a0);
void f_DllField_000007D8(void* a0, s32 a1);
void f_DllField_00000880(void* a0);
u32 f_DllField_00000B28(void* a0);
void* f_DllField_00000B30(void* a0, u32 a1);
u32 f_DllField_00000B38(void* a0, u32 a1);
u16 f_DllField_00000B40(void* a0);
void f_DllField_00000C68(void* a0, const Vec3* a1);
void f_DllField_00000C70(void* a0, const Vec3* a1);
u32 f_DllField_00000CA8(void* a0, u32 a1, void* a2, u32 a3);
void f_DllField_00000DC0(void* a0, void* a1);
u32 f_DllField_00000DE8(s32 a0);
void f_DllField_00000EB8(void* a0, void* a1);
Unk_DllField_Ctx_FieldPartOwners* f_DllField_00001048();
void f_DllField_000013E8(void* a0);
f32 f_DllField_000013F8(void* a0);
u32 f_DllField_00001990(void* a0, void* a1);
void f_DllField_000019F0(void* a0, u16 a1, u8* a2);
void f_DllField_00001A90(void* a0, void* a1, f32 a2);
u32 f_DllField_00001A98(void* a0, void* a1, void* a2);
void f_DllField_00001F00(void* a0, u32 a1);
void f_DllField_00001F08(void* a0, u32 a1, void* a2);
u32 f_DllField_00002588(void* a0);
u32 f_DllField_00002620(void* a0, u32 a1);
void f_DllField_00003898(void* a0, u32 a1, void* a2, void* a3);
u32 f_DllField_000038A0(s32 a0);
u32 f_DllField_00003970(void* a0);
u32 f_DllField_00003988(void* a0);
u32 f_DllField_00003A08(void* a0);
u8 f_DllField_00003A10(void* a0);
u32 f_DllField_00003A18(void* a0);
void f_DllField_00003A20(void* a0, u32 a1);
void f_DllField_00003AF0(void* a0, u32 a1);
void f_DllField_00003F98(void* a0, u32 a1);
u32 f_DllField_00004570(void* a0, u16 a1);
void f_DllField_00004670(void* a0, u32 a1);
void f_DllField_00004678(void* a0, void* a1, void* a2, void* a3);
u32 f_DllField_00004680(void* a0);
void f_DllField_00004760(void* a0);
void f_DllField_00004768(void* a0);
void* f_DllField_00004770(void* a0);
void f_DllField_000051C8(void* a0, const Unk_DllField_Quad4* a1, u32 a2, u32 a3);
void f_DllField_00009D40(void* a0);
u32 f_DllField_00035200(u8 a0);
u32 f_DllField_00035214(u16 a0, u32 a1, u16 a2, Unk_DllField_Found8* a3, f32 a4);
bool f_DllField_00070880(void* a0);
u32 f_DllField_00081D90(void* a0);
void* f_DllField_0008886C(void* a0);
void f_DllField_00088F00(void* a0, Unk_DllField_Cell8* a1);
void f_DllField_0008F6EC(void* a0, void* a1, void* a2);
void f_DllField_00090314(void* a0, void* a1, void* a2);
Unk_DllField_Made* f_DllField_0009E060(void* a0, void* a1, void* a2);
u32 f_DllField_000B5740(void* a0);
}

extern Unk_DllField_Quest* data_DllField_00142288;

class Unk_DllField_Freed_FieldPartOwners_b {
public:
    virtual ~Unk_DllField_Freed_FieldPartOwners_b();
    void operator delete(void*);
};

struct Unk_DllField_Set48 {
    u8 pad_0[0xC];
    void* unk_C;
};

struct Unk_DllField_Part24 {
    u8 pad_0[0x8];
    void* unk_8;
    u8 pad_C[0x30];
    void* unk_3C;
    void* unk_40;
    Unk_DllField_Freed_FieldPartOwners_b* unk_44;
    Unk_DllField_Freed_FieldPartOwners_b* unk_48;
    void* unk_4C;
    void* unk_50;
    Unk_DllField_Freed_FieldPartOwners_b* unk_54;
    Unk_DllField_Freed_FieldPartOwners_b* unk_58;
    u8 unk_5C;
};

struct Unk_DllField_Res28 {
    u8 pad_0[0x48];
    void* unk_48;
    Unk_DllField_Set48* unk_4C;
};

struct Unk_DllField_From14 {
    u8 pad_0[0x14];
    Unk_DllField_Res28* unk_14;
};

struct Unk_DllField_Loader {
    u8 pad_0[0x4];
    u32 unk_4;
    u8 pad_8[0x14];
    Unk_DllField_From14* unk_1C;
    Unk_DllField_Set48* unk_20;
    void* unk_24;
    Unk_DllField_Res28* unk_28;
    u32 unk_2C;
    u8 unk_30;
};

struct Unk_AtA33E4 {
    u8 pad_0[0xC];
    void* unk_C;
    u8 pad_10[0x30];
    Vec3 unk_40;
    u32 unk_4C;
};

class Unk_DllField_VtCC {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC(u32 a1, f32 a2);
    virtual void vfD0();
    virtual void vfD4(u32 a1, f32 a2);
    virtual void vfD8();
    virtual void vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual f32 vfE8(u32 a1);
    virtual void vfEC();
    virtual void vfF0();
    virtual void vfF4();
    virtual void vfF8();
    virtual void vfFC();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108(void* a1, void* a2, u32 a3, u32 a4, s32 a5, u32 a6);
};

struct Unk_DllField_Node_FieldPartOwners_b {
    Unk_DllField_Node_FieldPartOwners_b* unk_0;
};

struct Unk_DllField_Walk {
    Unk_DllField_Node_FieldPartOwners_b* unk_0;

    Unk_DllField_Walk(Unk_DllField_Node_FieldPartOwners_b* node) : unk_0(node) {}
    bool operator!=(const Unk_DllField_Walk& other) const { return unk_0 != other.unk_0; }
    void Next() { unk_0 = unk_0->unk_0; }
};

struct Unk_DllField_Nodes {
    u32 unk_0;
    Unk_DllField_Node_FieldPartOwners_b unk_4;

    Unk_DllField_Walk Begin() { return Unk_DllField_Walk(unk_4.unk_0); }
    Unk_DllField_Walk End() { return Unk_DllField_Walk(&unk_4); }
};

struct Unk_DllField_Entry50 {
    u8 pad_0[0x2C];
    u16 unk_2C;
    u8 pad_2E[0xA];
    u32 unk_38;
    u8 pad_3C[0x14];
};

struct Unk_DllField_Part38 {
    u8 pad_0[8];
    void* unk_8;
    u8 pad_C[0x14];
    void* unk_20;
    u8 pad_24[4];
    u32 unk_28;
    s32 unk_2C;
    u8 pad_30[4];
    s32 unk_34;
    u8 pad_38[0xC90];
    Unk_DllField_Entry50 unk_CC8[0x64];
    u8 pad_2C08[0xCE5];
    bool unk_38ED;
    bool unk_38EE;
    u8 pad_38EF[0x31];
    Unk_DllField_Nodes unk_3920;
};

struct Unk_DllField_Owner84 {
    u8 pad_0[0x58];
    u32 unk_58;
    void* unk_5C;
    u8 pad_60[0x18];
    u8 unk_78;
    u8 unk_79;
    u8 pad_7A[6];
    void* unk_80;
    Unk_DllField_Part38* unk_84[3];
};

class Unk_DllField_Text10 {
public:
    virtual Unk_DllField_Quad4 vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual u32 vf10();
};

struct Unk_DllField_Flag54 {
    u8 pad_0[0x54];
    bool unk_54;
};

struct Unk_DllField_TextPage {
    u8 pad_0[0x20];
    void* unk_20;
    void* unk_24;
    Unk_DllField_Flag54* unk_28;
    u8 pad_2C[0x14];
    Unk_DllField_Text10* unk_40;
    u8 pad_44[0x4];
    Unk_DllField_Text10* unk_48;
    u8 pad_4C[0x4];
    u8 unk_50;
    u8 pad_51[0xF];
    void* unk_60;
    void* unk_64;
};

struct Unk_DllField_List3_FieldPartOwners_b {
    u32 unk_0;
    u32 unk_4;
    void* unk_8;

    ~Unk_DllField_List3_FieldPartOwners_b() {
        if (unk_8 != 0) {
            f_DllField_00000530(unk_8);
            unk_8 = 0;
        }
        unk_4 = 0;
        unk_0 = 0;
    }
};

struct Unk_DllField_HoldList_FieldPartOwners_b {
    u32 unk_0[2];
    Unk_DllField_List3_FieldPartOwners_b unk_8;

    ~Unk_DllField_HoldList_FieldPartOwners_b() {
        f_DllField_00004760(this);
    }
};

struct Unk_DllField_Row11C_FieldPartOwners_b {
    bool unk_0;
    u8 pad_1[0x3];
    u32 unk_4;
    u32 unk_8;
    u8 pad_C[0x8];
    u32 unk_14;
    u8 pad_18[0x10];
    void* unk_28;
    Unk_DllField_Freed_FieldPartOwners_b* unk_2C;
    Unk_DllField_Freed_FieldPartOwners_b* unk_30[16];
    u8 pad_70[0x50];
    void* unk_C0;
    Unk_DllField_HoldList_FieldPartOwners_b* unk_C4;
    u8 pad_C8[0x18];
    u32 unk_E0;
};

struct Unk_DllField_Player70 {
    u8 pad_0[0xC];
    void* unk_C;
    u8 pad_10[0x1C];
    Unk_DllField_VtCC* unk_2C;
    void* unk_30[16];
    bool unk_70[16];
    f32 unk_80[16];
};

struct Unk_DllField_View10C {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_DllField_Game34 {
    u8 pad_0[0x10C];
    Unk_DllField_View10C* unk_10C;
};

struct Unk_DllField_Cells {
    u32 unk_0;
    s16 unk_4;
    s16 unk_6;
    s32 unk_8[26];
};

struct Unk_At62B6C {
    u8 pad_0[0xC];
    void* unk_C;
    u8 pad_10[0x24];
    Unk_DllField_Game34* unk_34;
};

struct Unk_DllField_Card18 {
    u16 unk_0;
    u32 unk_4;
    u8 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
};

struct Unk_At69E78 {
    u8 pad_0[0xE4];
    u32 unk_E4;
    u8 pad_E8[0x1C];
    void* unk_104;
    u8 pad_108[0x44];
    Unk_DllField_Card18 unk_14C;
    Unk_DllField_Card18 unk_164;
};

struct Unk_DllField_Row15C {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 pad_10[0xC];
    u8 unk_1C[0x140];
};

static bool IsUsed(const Unk_DllField_Row15C* row) {
    return row->unk_0 != 0 && row->unk_4 != 0;
}

struct Unk_At80314 {
    u8 pad_0[0x34];
    u32 unk_34[41];
    Unk_DllField_Row15C* unk_D8;
    u32 unk_DC;
};

struct Unk_DllField_Zone {
    u16 unk_0;
    u16 unk_2;
    u16 unk_4;
    u16 unk_6;
    u16 unk_8;
    s16 unk_A;
    u16 unk_C;
};

struct Unk_DllField_Scene34 {
    u8 pad_0[0x34];
    void* unk_34;
};

struct Unk_DllField_Game14 {
    u8 pad_0[0x14];
    Unk_DllField_Scene34* unk_14;
};

struct Unk_AtE148C {
    Unk_DllField_Freed_FieldPartOwners_b* unk_0;
    Unk_DllField_Freed_FieldPartOwners_b* unk_4[2];
    Unk_DllField_Freed_FieldPartOwners_b* unk_C[2];
    u8 pad_14[0x2];
    u16 unk_16;
};

class Unk_DllField_Vt28 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual u32 vf28();
};

struct Unk_AtE23BC {
    u8 pad_0[0x4];
    Unk_DllField_Freed_FieldPartOwners_b** unk_4;
    Unk_DllField_Freed_FieldPartOwners_b* unk_8;
    u16 unk_C;
};

union Unk_DllField_Id_FieldPartOwners_b {
    u32 unk_0;
    f32 unk_4;
};

extern const f32 data_005A4308;
extern const f32 data_005A430C;
extern void* const data_005A573C;
extern void* data_005F46DC;

struct Unk_DllField_Model8A8 {
    u8 pad_0[0x8A8];
    void* unk_8A8;
    void* unk_8AC;
    void* unk_8B0;
    void* unk_8B4;
};

struct Unk_DllField_Pick18 {
    u8 pad_0[0x18];
    Unk_DllField_View10C* unk_18;
};

struct Unk_DllField_Pose38 {
    u8 pad_0[0x10];
    f32 unk_10;
    u8 pad_14[0x20];
    u32 unk_34;
};

struct Unk_At821D8 {
    Unk_DllField_Model8A8* unk_0;
    u8 pad_4[0x6];
    u8 unk_A;
};

#endif
