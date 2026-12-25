#ifndef DLLFIELD_UNK_FIELD36_H
#define DLLFIELD_UNK_FIELD36_H

#include "proto/sub_004C9138.h"
#include "types.h"

// Guessed layouts; only the offsets are the game's.
struct Unk_F36Out4 {
    u32 m_flag; // +0x00
    u32 m_val;  // +0x04
};

struct Unk_F36Src20 {
    u8 m_pad0[0x20];
    u8 m_20; // +0x20
};

struct Unk_F36State23C {
    u8 m_pad0[0x23C];
    u16 m_state : 8; // +0x23C
    u16 m_flag : 8;  // +0x23D
    u16 m_val;       // +0x23E
};

struct Unk_F36Sub {
    u32 m_0;
};

struct Unk_F36Holder1C {
    u8 m_pad0[0x1C];
    void* m_obj1C;      // +0x1C
    Unk_F36Sub m_sub20; // +0x20
};

struct Unk_F36Pair {
    u32 m_a;
    const void* m_b;
};

struct Unk_F36Pair34 {
    Unk_F36Pair m_pair; // +0x00
    Unk_F36Sub m_sub8; // +0x08
    u8 m_pad0C[0x34 - 0x0C];
    u8 m_flag34;   // +0x34
};

struct Unk_F36Node10 {
    u8 m_pad0[0x10];
    void* m_obj10; // +0x10
};

struct Unk_F36Node4 {
    u8 m_pad0[4];
    Unk_F36Node10* m_node4; // +0x04
};

struct Unk_F36Node24 {
    u8 m_pad0[0x24];
    Unk_F36Node4* m_node24; // +0x24
};

struct Unk_F36Scale8 {
    u8 m_pad0[8];
    u16 m_mode; // +0x08
    f32 m_c;    // +0x0C
    u8 m_pad10[4];
    f32 m_scale; // +0x14
    f32 m_alt;   // +0x18
};

struct Unk_F36Scale {
    u8 m_pad0[0x14];
    f32 m_scale; // +0x14
};

struct Unk_F36Has1B0 {
    u8 m_pad0[0x1B0];
    Unk_F36Scale* m_scale; // +0x1B0
};

struct Unk_F36Has1D8 {
    u8 m_pad0[0x14];
    f32 m_scale; // +0x14
    u8 m_pad18[0x1D8 - 0x18];
    u8 m_enabled; // +0x1D8
};

struct Unk_F36Vec3 {
    f32 m_x, m_y, m_z;
};

struct Unk_F36Mtx8 {
    f32 m_f[8];
};

struct Unk_F36Block {
    Unk_F36Mtx8 m_m;
    f32 m_a, m_b, m_c;
};

struct Unk_F36Blk0C {
    u8 m_pad0[0xC];
    Unk_F36Block m_blk; // +0x0C .. +0x38
};

struct Unk_F36Counter {
    u8 m_pad0[0xC];
    s32 m_count; // +0x0C
    u8 m_flag10; // +0x10
    u8 m_flag11; // +0x11
};

struct Unk_F36Sys3;

struct Unk_F36Sys {
    u8 m_pad0[0xC];
    struct Unk_F36Sys2* m_sys0C; // +0x0C
    void* m_obj10; // +0x10
    void* m_obj14; // +0x14
    void* m_obj18; // +0x18
    struct Unk_F57Holder1C* m_obj1C; // +0x1C
};

struct Unk_F57Big {
    u8 m_pad0[0xEB0];
    u32 m_eb0;
    u8 m_padEB4[0x3418 - 0xEB4];
    u32 m_3418;
    u8 m_pad341C[0x129A0 - 0x341C];
    u32 m_129a0;
    u8 m_pad129A4[0x19DDC - 0x129A4];
    u32 m_19ddc;
    u8 m_pad19DE0[0x1BEB4 - 0x19DE0];
    u32 m_1beb4;
    u8 m_pad1BEB8[0x1FFF8 - 0x1BEB8];
    u32 m_1fff8;
    u8 m_pad1FFFC[0x20400 - 0x1FFFC];
    u32 m_20400;
};

// arguments read by the handler: two words at +4 and +8 (id, kind)
struct Unk_DllField_Args617C4 {
    u8 pad_0[4];
    u32 m_4;
    u32 m_8;
};

struct Unk_F57Holder1C {
    Unk_F57Big* m_big;      // +0x00
    u8 m_pad4[4];
    u32 m_08;               // +0x08
    u8 m_padC[0x14 - 0xC];
    void* m_obj14;          // +0x14
    void* m_obj18;          // +0x18
    u8 m_pad1C[0x20 - 0x1C];
    void* m_obj20;          // +0x20
    void* m_obj24;          // +0x24
    u8 m_pad28[0xA4 - 0x28];
    struct Unk_FieldMoveCtl* m_a4; // +0xA4
    u8 m_padA8[0x190 - 0xA8];
    void* m_190;            // +0x190
};

struct Unk_F57Sub13A0 {
    u8 m_pad0[0x10];
    u8 m_10;
    void Clear();
};

struct Unk_F57Aa0 {
    u8 m_pad0[0x1A4];
    u32 m_1a4;
    u32* P() { return &m_1a4; }
};

struct Unk_F57Obj100 {
    u8 m_pad0[0xAA0];
    struct Unk_F57Aa0* m_aa0; // +0xAA0
    u8 m_padAA4[0x13A0 - 0xAA4];
    Unk_F57Sub13A0 m_13a0;
};

struct Unk_F57Obj164 {
    u8 m_pad0[0xC];
    void* m_0c; // +0x0C
};

struct Unk_F57Obj174 {
    u8 m_pad0[0x80];
    u8 m_state; // +0x80
    u8 m_pad81[0xC3 - 0x81];
    u8 m_c3;    // +0xC3
    u8 m_pad_C4[0xCC - 0xC4];
    u8 m_cc;    // +0xCC
};

struct Unk_F57Obj164;
// +0x60 of Unk_F57Mgr48; m_18 is the object the script event calls take
struct Unk_F57Obj60 {
    u8 m_pad0[0x18];
    void* m_18;              // +0x18
};

struct Unk_F57Mgr48 {
    u8 m_pad0[0x60];
    Unk_F57Obj60* m_obj60;   // +0x60
    u8 m_pad64[0x100 - 0x64];
    Unk_F57Obj100* m_obj100; // +0x100
    Unk_F57Obj100* GetObj100() { return m_obj100; }
    u32 Check(void* r, u32 id);
    struct Unk_F57Obj164* GetObj164() { return m_obj164; }
    u8 m_pad104[4];
    void* m_obj108;          // +0x108
    void* m_obj10C;          // +0x10C
    u8 m_pad110[0x164 - 0x110];
    struct Unk_F57Obj164* m_obj164; // +0x164
    u8 m_pad168[0x174 - 0x168];
    struct Unk_F57Obj174* m_obj174; // +0x174
    u8 m_pad178[0x19C - 0x178];
    void* m_obj19C;          // +0x19C
    u8 m_pad1A0[0x1A0 - 0x1A0];
    struct Unk_F57Secret* m_obj1A0; // +0x1A0
};

struct Unk_F57ArgsF {
    u32 m_cmd;
    u32 m_a;
    u32 m_b;
    f32 m_c;
};

struct Unk_F57Obj2C {
    u8 m_pad0[0x10];
    void* m_10;  // +0x10
    u8 m_pad14[0x1C - 0x14];
    u8 m_1c;     // +0x1C
};

struct Unk_F57Self2C {
    u8 m_pad0[0x2C];
    Unk_F57Obj2C* m_2c; // +0x2C
};

struct Unk_F57ArgPair {
    u32 m_a;
    u32 m_b;
};

struct Unk_F57Args {
    u32 m_cmd;
    Unk_F57ArgPair m_pair; // +0x04
};

struct Unk_F57Self48 {
    u8 m_pad0[0x48];
    Unk_F57Mgr48* m_mgr48; // +0x48
};

struct Unk_F57Sys14E {
    u8 m_pad0[0x1C];
    void* m_obj1C; // +0x1C
};

struct Unk_F36Slot {
    u16 m_a, m_b, m_c; // 6 bytes per slot
};

struct Unk_F36Ent {
    u8 m_pad0[8];
    u32 m_val8; // +0x08
    Unk_F36Slot m_slot[3]; // +0x0C
    s8 m_s1E; // +0x1E
};

struct Unk_F36Sys2 {
    u8 m_pad0[0x14];
    void* m_obj14; // +0x14
    void* m_obj18; // +0x18
    struct Unk_F57Holder1C* m_obj1C; // +0x1C
    u8 m_pad20[0x48 - 0x20];
    struct Unk_F57Mgr48* m_mgr48; // +0x48
    u8 m_pad4C[0x64 - 0x4C];
    Unk_F36Sys3* m_obj64; // +0x64
};

Unk_F36Sys* sub_003FE92C();
void sub_003FCC00(void* obj, u32 a, u32 b);
void sub_001E567C(void* obj, bool b);

struct Unk_F36Sys3 {
    u8 m_pad0[0xAF0];
    u8 m_flagAF0; // +0xAF0
};

struct Unk_F36BufPair {
    u32* m_p0; // +0x00
    u32 m_pad4;
    u32* m_p8; // +0x08
};

struct Unk_F36Owner4 {
    u32 m_pad0;
    Unk_F36BufPair* m_bufs; // +0x04
};

struct Unk_F36Entry {
    u32 m_val;             // +0x00
    u32 m_pad4;
    s8 m_idx;              // +0x08
    s8 m_9;                // +0x09 (returned by the add, DllField:0x0008BF88)
    Unk_F36Entry* m_prev;  // +0x0C
    Unk_F36Entry* m_next;  // +0x10
};

// head insert / node removal of the two node lists of the table below (guessed names)
__forceinline void Unk_F36Link(Unk_F36Entry*& head, Unk_F36Entry* e) {
    Unk_F36Entry* h = head;
    if (h == 0) {
        head = e;
    } else {
        e->m_prev = h;
        e->m_next = h->m_next;
        if (h->m_next != 0) {
            h->m_next->m_prev = e;
        }
        h->m_next = e;
    }
}
__forceinline void Unk_F36Detach(Unk_F36Entry* e) {
    if (e->m_prev != 0) {
        e->m_prev->m_next = e->m_next;
    }
    if (e->m_next != 0) {
        e->m_next->m_prev = e->m_prev;
    }
    e->m_prev = 0;
    e->m_next = 0;
}

struct Unk_F36Kind {
    u32 m_0;
    u8 m_pad4[0x1C - 4];
};

struct Unk_F36Table8C {
    Unk_F36Kind m_kind[5];   // +0x00, 0x1c each
    Unk_F36Entry m_e[24];    // +0x8C, 0x14 each
    Unk_F36Entry* m_used;    // +0x26C
    Unk_F36Entry* m_free;    // +0x270
    u32 m_274;
    u32 m_278;               // +0x278
};

struct Unk_F36Rec24 {
    u32 m_pad0;
    u32 m_4, m_8, m_c, m_10, m_14;
    u8 m_pad18[8];
    u32 m_20, m_24;
};

struct Unk_F36Out18 {
    u32 m_0, m_4, m_8, m_c, m_10, m_14, m_18;
};

void sub_001E37D8(void* obj, s16 a, bool b);
u32 sub_001E51D8(void* obj);
u32 sub_001E480C(void* obj, u16 v);

struct Unk_F36Deletable {
    virtual ~Unk_F36Deletable();
};

struct Unk_F36Owner1B0 {
    Unk_F36Deletable* Get1B0() const;  // src/DllField/removed/ActorMotionGetters.cpp
    u8 m_pad0[0x1B0];
    Unk_F36Deletable* m_obj1B0; // +0x1B0
    u8 m_has1B4;                // +0x1B4
};

struct Unk_F36Vec3I {
    u32 m_x, m_y, m_z;
};

struct Unk_F36Pos230 {
    u8 m_pad0[0x1D8];
    u8 m_enabled; // +0x1D8
    u8 m_pad1D9[0x230 - 0x1D9];
    Unk_F36Vec3I m_pos; // +0x230
    u8 m_pad23C[0x244 - 0x23C];
    f32 m_val244; // +0x244
};

void sub_003C1220(Unk_F36Pos230* a, Unk_F36Vec3I* p, f32 v);
void sub_003FCAF8(void* obj, u16 a, u16 b, bool c);

Unk_F36Ent* sub_004E4288(void* tbl, u16 id);
bool sub_004E46F0(void* obj, u16 id);
void sub_00400DA0(void* obj, u16 id);
void sub_00405D9C(void* obj);
void sub_0014EA9C(u32 a, u32 b, u32 c);

u32 sub_0045D204(void* obj);
u32 sub_0045D314(void* obj);
void sub_0045D188(void* obj, u8 a, u32 b);

struct Unk_F57Rec {
    u32 m_0;
    void* m_4; // +0x04
};

struct Unk_F57Secret {
    u8 m_pad0[0x2C];
    void* m_2c; // +0x2C
};

struct Unk_F57FlagB7 {
    u8 m_pad0[0xB6];
    u8 m_b6; // +0xB6
    u8 m_b7; // +0xB7
};

struct Unk_F57Sub44 {
    u8 m_pad0[0x14];
    void* m_14; // +0x14
};

struct Unk_F57Obj24 {
    u8 m_pad0[0x44];
    Unk_F57Sub44* m_44; // +0x44
    u8 m_pad48[1];
    u8 m_49;            // +0x49
};

struct Unk_F57Has24b {
    u8 m_pad0[0x24];
    Unk_F57Obj24* m_24; // +0x24
};

struct Unk_F57Arr68 {
    u8 m_pad0[0x68];
    void* m_68[1]; // +0x68, 4 bytes each
};

struct Unk_F57Slot8 {
    void* m_a;
    void* m_b;
};

struct Unk_F57Arr98 {
    u8 m_pad0[0x98];
    Unk_F57Slot8 m_98[1]; // +0x98, 8 bytes each
};

struct Unk_F57Flags44 {
    u8 m_pad0[0x53];
    u8 m_53;
    u8 m_54;
};

struct Unk_F57Has44 {
    u8 m_pad0[0x44];
    Unk_F57Flags44* m_44; // +0x44
};

struct Unk_F57Has24 {
    u8 m_pad0[0x24];
    Unk_F57Has44* m_24; // +0x24
};

struct Unk_F57Ent {
    u8 m_pad0[0x3C];
    void* m_3c; // +0x3C
    u8 m_pad40[0xCC - 0x40];
};

struct Unk_F57EntTable {
    u32 m_0;
    Unk_F57Ent* m_ents; // +0x04
};

struct Unk_F57Vec3 {
    f32 m_x, m_y, m_z;
};

struct Unk_F57Has44b {
    u8 m_pad0[0x44];
    struct Unk_F57Has90* m_44; // +0x44
};

struct Unk_F57Has90 {
    u8 m_pad0[0x90];
    struct Unk_F57Obj138* m_90; // +0x90
};

struct Unk_F57Obj138 {
    u8 m_pad0[0x138];
    void* m_138; // +0x138
};

struct Unk_F57Aim {
    u8 m_pad0[0x78];
    u32 m_78;
    u32 m_7c;
    f32 m_80;
    Unk_F57Vec3 m_84;
    u8 m_90;
};


#endif
