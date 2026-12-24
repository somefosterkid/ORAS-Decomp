#ifndef MAIN_UNK_SUB_MAIN_003D6390_003D6390_H
#define MAIN_UNK_SUB_MAIN_003D6390_003D6390_H
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005D47C0.h"

struct Unk_3FBA_Mgr;
struct Unk_3D6390_Obj;

struct Unk_3D6390_Name_003D6390 {
    void *m_0;
};

struct Unk_3D6390_F8_003D6390 {
    f32 v[8];
};

struct Unk_3D6390_W6_003D6390 {
    u32 v[6];
};

struct Unk_3D6390_Data_003D6390 {
    Unk_3D6390_F8_003D6390 m_0;
    Unk_3D6390_W6_003D6390 m_20;
};

struct Unk_3D6390_Id_003D6390 {
    u16 m_0;
    u16 m_2;
};

union Unk_3D6390_Info {
    Unk_3D6390_Data_003D6390 data;
    Unk_3D6390_Id_003D6390 id;
    u8 m_kind;
};

struct Unk_3D6390_Src_003D6390 {
    u8 pad_0[5];
    u8 m_5;
};

struct Unk_3D6390_Out_003D6390 {
    u32 m_0[3];
};

struct Unk_3D6390_Sub_003D6390 {
    void *m_0;
    Unk_3D6390_Info m_4;
    u8 m_3C;
    u8 pad_3D[3];
    u8 m_40;
    u8 pad_41[4];
    u8 m_45;
    u8 pad_46[2];
    Unk_3D6390_Src_003D6390 *m_48;
    Unk_3D6390_Out_003D6390 m_4C;
    u8 m_58;
    u8 pad_59[3];
};

struct Unk_3D6390_Flags_003D6390 {
    u8 pad_0[0x50];
    u8 m_50;
    u8 pad_51;
    u8 m_52;
    void Set50(u8 v) { m_50 = v; }
    void Set52(u8 v) { m_52 = v; }
};

struct Unk_3D6390_Battle_003D6390 {
    u8 pad_0[0x28];
    Unk_3D6390_Name_003D6390 *m_28;
    u8 pad_2C[0x84];
    Unk_3D6390_Data_003D6390 m_B0;
    u8 pad_E8[0x38];
    Unk_3D6390_Flags_003D6390 m_120;
};

struct Unk_3D6390_Param_003D6390 {
    u8 pad_0[0x7C];
    u32 m_7C;
};

struct Unk_3D6390_Sys_003D6390 {
    u8 pad_0[0x10C];
    Unk_3D6390_Param_003D6390 *m_10C;
};

struct Unk_3D6390_Refs_003D6390 {
    Unk_3FBA_Mgr *m_0;
    Unk_3D6390_Battle_003D6390 *m_4;
    u8 pad_8[0x28];
    Unk_3D6390_Sys_003D6390 *m_30;
};

struct Unk_3D6390_Ctx_003D6390 {
    u8 pad_0[0x18];
    Unk_3D6390_Refs_003D6390 m_18;
};

struct Unk_3D6390_Sel_003D6390 {
    u8 m_0;
};

struct Unk_3D6390_Game_003D6390 {
    u8 pad_0[0xC];
    Unk_3D6390_Obj *m_C;
    u8 pad_10[0x730];
    Unk_3D6390_Sel_003D6390 m_740;
};

struct Unk_3D6390_Model_003D6390 {
    u32 m_0[14];
};

struct Unk_3D6390_Buffer_003D6390 {
    u8 m_0[0xDFB0];
};

class Unk_main_vtable_005DF38C_003D6390 : public Unk_main_vtable_005D47C0 {
public:
    Unk_main_vtable_005DF38C_003D6390(Unk_main_Heap *heap)
        : Unk_main_vtable_005D47C0(heap), m_18(0), m_1C(0), m_1D(0) {}
    virtual ~Unk_main_vtable_005DF38C_003D6390();

    u32 m_18;
    u8 m_1C;
    u8 m_1D;
    Unk_3D6390_Sub_003D6390 m_20;
};

// RTTI: EventMapChangeTeleport (vtable data_005DF3F4): its constructor is inline at the new site
class Unk_main_vtable_005DF3F4_003D6390 : public Unk_main_vtable_005DF38C_003D6390 {
public:
    __forceinline Unk_main_vtable_005DF3F4_003D6390(Unk_main_Heap *heap) : Unk_main_vtable_005DF38C_003D6390(heap) {}
    virtual ~Unk_main_vtable_005DF3F4_003D6390();
};

#endif
