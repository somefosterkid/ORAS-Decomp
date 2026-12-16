#ifndef UNK_CHUNK3CC7F4_H
#define UNK_CHUNK3CC7F4_H

#include "types.h"
#include "Vec3.h"

// Small guessed layouts used by the tiny accessors around code.bin 0x003CC7F4.

struct Unk_Mode05 {
    u8 pad_00[0x05];
    u8 m_05;
};

struct Unk_Quad40 {
    u8 pad_00[0x40];
    u16 m_40;
    u16 m_42;
    u16 m_44;
    u16 m_46;
};

struct Unk_Flags04 {
    u32 m_00;
    u32 m_04;
};

struct Unk_Short08 {
    u8 pad_00[0x08];
    u16 m_08;
};

struct Unk_Short128 {
    u8 pad_00[0x120];
    Unk_Short08 m_120;
};

struct Unk_Byte01 {
    u8 m_00;
    u8 m_01;
};

struct Unk_Ptr17C {
    u8 pad_00[0x17C];
    Unk_Byte01* m_17c;
};

struct Unk_Deep18 {
    u8 pad_00[0x18];
    u32 m_18;
};

struct Unk_Deep1E4 {
    u8 pad_00[0x1E4];
    Unk_Deep18* m_1e4;
};

struct Unk_Deep1C {
    u8 pad_00[0x1C];
    Unk_Deep1E4* m_1c;
};

struct Unk_Clear19 {
    u8 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
    u32 m_10;
    u32 m_14;
    u8 m_18;
};

struct Unk_UnitX {
    f32 m_00;
    f32 m_04;
    f32 m_08;
};

struct Unk_FloatPairFlag {
    f32 m_00;
    f32 m_04;
    u8 m_08;
};

struct Unk_Vec12C {
    u8 pad_00[0x12C];
    Vec3 m_12c;
};

struct Unk_Reset18 {
    u8 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
    u32 m_10;
    u32 m_14;
    u8 m_18;
};

struct Unk_Float08 {
    u8 pad_00[0x08];
    f32 m_08;
    f32 m_0c;
};

struct Unk_Entry8 {
    s32* m_00;
    u16 m_04;
    u16 m_06;
    void Clear();
};

struct Unk_Slots {
    u32 m_00;
    Unk_Entry8 m_04[0x20];
};

struct Unk_Rec12 {
    u32 m_00;
    u32 m_04;
    u32 m_08;
};

struct Unk_Obj174 {
    u8 pad_00[0x174];
    void* m_174;
};

struct Unk_Ctx48 {
    u8 pad_00[0x48];
    Unk_Obj174* m_48;
};

extern const u16 data_0058530C[0xB];
extern Unk_Slots data_006306CC;
extern Unk_Rec12 data_0063085C[8];

u32 sub_0011F074(u32 a, u32 b, u32 c);

struct Unk_Pair16 {
    u16 m_00;
    u16 m_02;
    u8 pad_04[0x0C];
};

struct Unk_Vec864 {
    u8 pad_00[0x864];
    Vec3 m_864;
};

struct Unk_Flag0 {
    u8 m_00;
};

struct Unk_Flag14 {
    u8 pad_00[0x14];
    u8 m_14;
};

struct Unk_Exit0 {
    u8 pad_00[4];
    Unk_Flag0* m_04;
    u8 pad_08[4];
    u16 m_0c;
};

struct Unk_Exit14 {
    u8 pad_00[4];
    Unk_Flag14* m_04;
    u8 pad_08[4];
    u16 m_0c;
};

struct Unk_IdVal {
    u8 m_00;
    u8 pad_01;
    u16 m_02;
};

struct Unk_Sub274 {
    u8 pad_00[0x274];
    void* m_274;
};

struct Unk_Parent04 {
    u8 pad_00[4];
    Unk_Sub274* m_04;
};

void sub_00361A10(void* a, u32 b, u32 c, u32 d);
void sub_00363334(void* a, u32 b, u32 c, u32 d);

struct Unk_Kind0C {
    u8 pad_00[4];
    u32 m_04;
    u8 pad_08[4];
    u8 m_0c;
    u8 m_0d;
};

struct Unk_Slot20 {
    u8 pad_00[6];
    u16 m_06;
    u16 m_08;
    u16 m_0a;
    u8 pad_0C[4];
    u32 m_10;
};

struct Unk_SlotTable20 {
    u8 pad_00[2];
    u16 m_02;
    u8 pad_04[8];
    Unk_Slot20* m_0c;
};

struct Unk_Slot24 {
    u8 pad_00[8];
    u32 m_08;
    u16 m_0c;
    u16 m_0e;
    u8 pad_10[4];
    u16 m_14;
    u8 pad_16[2];
};

struct Unk_SlotTable24 {
    u8 pad_00[8];
    u16 m_08;
    u8 pad_0A[0xE];
    Unk_Slot24* m_18;
};

struct Unk_Cols10 {
    u16 m_00;
    u16 m_02[4];
};

extern const Unk_Cols10 data_00585322[9];
extern const Unk_Cols10 data_005865F0[0x2A];
void sub_00406E94(void* self);

struct Unk_Mode04 {
    u8 pad_00[4];
    u8 m_04;
};

struct Unk_State23C {
    u8 pad_00[0x23C];
    u8 m_23c;
};

struct Unk_Holder23C {
    u8 pad_00[4];
    Unk_State23C* m_04;
};

void sub_0044FC88(u32 a, u32 b, s32 c, u32 d);
void sub_0056B1D0(Unk_State23C* s);

extern const u16 data_0058537C[14];
extern const Unk_IdVal data_00586E28[12];
extern const u16 data_00585396[20];
extern const u8 data_00581C4E[];
extern const u8 data_00581C56[];

typedef bool (*Unk_Handler)(void* arg);

extern const Unk_Pair16 data_00587350[12];
extern const Unk_Handler data_00586DC8[12];
void sub_0014EA9C(u32 a, u32 b, u32 c);
void sub_0019C490(void* v, u32 flag);
void sub_003D7FD8(void* a, Unk_Ctx48* ctx, u32 c);
void sub_00139DA4(void* p);
void sub_0019C448(Unk_Obj174* o);

#endif
