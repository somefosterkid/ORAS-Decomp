#ifndef UNK_DLLFIELD_0009C264_H
#define UNK_DLLFIELD_0009C264_H
#include "types.h"
#include "DllField/Unk_DllField_flow_000271A8_A3.h"

struct Unk_004CEEF4;
struct Unk_main_Heap;
class Unk_DllField_vtable_001076AC;
struct SwapSlots;

class Unk_DllField_0009C264_Task {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
};

class Unk_DllField_0009C264_Query {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual int v10(Unk_DllField_flow_000271A8_A3 *from, int flag, Unk_DllField_flow_000271A8_A3 *hit, int a, int b, int c);
};

struct Unk_DllField_0009C264_Mgr {
    u8 unk_0[0x30];
    u16 m_30;
    u8 unk_32[0x12];
    Unk_004CEEF4 **m_44;
    u8 unk_48[8];
    u8 m_50;
    u8 unk_51[0x2B];
    Unk_DllField_0009C264_Query *m_7C;
};

struct Unk_DllField_0009C264_Node {
    u8 unk_0[0x120];
    u8 m_120;
};

struct Unk_DllField_0009C264_Model {
    u8 unk_0[0x1C];
    Unk_DllField_0009C264_Node *m_1C;
};

// held by the actor at +0xaf8; only a release-empty call on it is known
struct Unk_DllField_0009C264_ObjAF8 {
    void Place(Unk_DllField_flow_000271A8_A3 *pos, Unk_DllField_flow_000271A8_A3 *target);  // returns at once: a NOP in 0009C264
};

struct Unk_DllField_0009C264_Actor {
    u8 unk_0[0x14];
    Unk_DllField_0009C264_Model *m_14;
    u8 unk_18[0xAE0];
    Unk_DllField_0009C264_ObjAF8 *m_AF8;
    u8 unk_AFC[0x6C];
    void *m_B68;
    u8 unk_B6C[0xE];
    s16 m_B7A;
    void *m_B7C;
};

struct Unk_DllField_0009C264_Screen {
    u8 unk_0[0x2EC6];
    u16 m_2EC6;
};

struct Unk_DllField_0009C264_Field {
    u8 unk_0[0x36BC];
    Unk_DllField_0009C264_Screen *m_36BC;
};

struct Unk_DllField_0009C264_Save {
    u8 unk_0[0xEF0];
    u8 m_EF0;
};

struct Unk_DllField_0009C264_Id {
    u8 unk_0[4];
    u16 m_4;  // entries at m_10 (0x30 bytes each)
    u8 unk_6[0xA];
    void *m_10;
    u8 unk_14[0x18];
    u32 m_2C;
    u32 m_30;
};

struct Unk_DllField_0009C264_Flags {
    s8 m_0;
    u8 m_1;
};

struct Unk_DllField_0009C264_Core {
    Unk_DllField_0009C264_Save *m_0;
    u8 unk_4[0x18];
    Unk_DllField_0009C264_Id *m_1C;
    Unk_DllField_0009C264_Field *m_20;
    void *m_24;
    u8 unk_28[0x154];
    Unk_DllField_0009C264_Flags *m_17C;
    u8 unk_180[0x70];
    void *m_1F0;
};

struct Unk_DllField_0009C264_Sound {
    u8 unk_0[0x18];
    void *m_18;
};

struct Unk_DllField_0009C264_Sys {
    u8 unk_0[0x18];
    void *m_18;
    Unk_DllField_0009C264_Core *m_1C;
    u8 unk_20[0x10];
    void *m_30;
    u8 unk_34[0x20];
    Unk_DllField_0009C264_Sound *m_54;
};

struct Unk_DllField_0009C264_Heap {
    u8 unk_0[0x36C0];
    void *m_36C0;
};

struct Unk_DllField_0009C264_Anchor {
    u8 unk_0[0xA0];
};

struct Unk_DllField_0009C264_Unit {
    u8 unk_0[8];
    Unk_DllField_0009C264_Heap *m_8;
    void *m_C;
    u8 unk_10[0x686];
    u8 m_696;
    u8 unk_697;
    Unk_DllField_0009C264_Anchor m_698;
    u32 m_738;
    u32 m_73C;
    u8 unk_740[0xA8];
    u8 m_7E8;
};

struct Unk_DllField_0009C264_Obj160 {
    void *m_0;
    u8 unk_4[0x10];
    u8 m_14;
};

// the place name window
struct Unk_DllField_0009C264_Obj168 {
    u8 unk_0[0x18];
    void *m_18;
    void *m_1C;
    u8 m_20;
    u8 m_21;
};

struct Unk_DllField_0009C264_Obj174 {
    u8 unk_0[0xA4];
    s8 m_A4;
    s8 GetA4();  // out of line in the game: armlink put its one load in place of the bl (0009C264)
};

struct Unk_DllField_0009C264_Obj1D0 {
    u8 unk_0[0x1C];
    u8 m_1C;
};

struct Unk_DllField_0009C264_Camera {
    void *m_0;
    u8 unk_4[0x1C];
    void *m_20;
    u8 unk_24[0x44];
    u64 m_68;
    u64 m_70;
};

struct Unk_DllField_0009C264_Target {
    u8 unk_0[0x88];
    Unk_DllField_flow_000271A8_A3 m_88;
    u8 m_94;
};

struct Unk_DllField_0009C264_Self {
    u8 unk_0[4];
    Unk_main_Heap *m_4;
    u8 unk_8[8];
    void *m_10;
    u8 unk_14[0x4C];
    Unk_DllField_0009C264_Sys *m_60;
    u8 unk_64[0x7A];
    u16 m_DE;
    u8 unk_E0[8];
    s32 m_E8;
    u8 unk_EC[4];
    u16 m_F0;
    u8 unk_F2[2];
    void *m_F4;
    u8 unk_F8[8];
    Unk_DllField_0009C264_Actor *m_100;
    u8 unk_104[8];
    Unk_DllField_0009C264_Mgr *m_10C;
    u8 unk_110[0x30];
    Unk_DllField_flow_000271A8_A3 m_140;
    u8 unk_14C[0x14];
    Unk_DllField_0009C264_Obj160 *m_160;
    Unk_DllField_0009C264_Unit *m_164;
    Unk_DllField_0009C264_Obj168 *m_168;
    u8 unk_16C[8];
    Unk_DllField_0009C264_Obj174 *m_174;
    void *m_178;
    u8 unk_17C[0x20];
    void *m_19C;
    Unk_DllField_0009C264_Task *m_1A0;
    u8 unk_1A4[4];
    Unk_DllField_0009C264_Task *m_1A8[4];
    u8 unk_1B8[0x10];
    void *m_1C8;
    u8 unk_1CC[4];
    Unk_DllField_0009C264_Obj1D0 *m_1D0;
    Unk_DllField_0009C264_Camera *m_1D4;
    Unk_DllField_vtable_001076AC *m_1D8;  // FieldReverbManager
    u8 m_1DC;
    u8 unk_1DD[0x13];
    SwapSlots *m_1F0;
    u8 unk_1F4[4];
    Unk_DllField_0009C264_Anchor *m_1F8;
};

struct Unk_DllField_0009C264_Context {
    u8 m_0;
    Unk_main_Heap *m_4;
    Unk_DllField_0009C264_Sys *m_8;
    Unk_DllField_0009C264_Core *m_C;
    void *m_10;
    Unk_DllField_0009C264_Self *m_14;
    Unk_DllField_0009C264_Unit *m_18;
};

#endif
