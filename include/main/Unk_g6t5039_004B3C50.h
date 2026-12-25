// g6t5039: the objects of code.bin 0x00339B20 and 0x004B3C50..0x004B94C8 (and the member function of 0x004B3C50), fields = what these functions touch; names unknown
#ifndef INCLUDE_MAIN_UNK_G6T5039_004B3C50_H
#define INCLUDE_MAIN_UNK_G6T5039_004B3C50_H

#include "types.h"
#include "Unk_main_00339894.h"
#include "Unk_main_vtable_005DBD7C.h"
#include "Unk_main_vtable_005DC898.h"
#include "nw_gfx_AnimBlend.h"
#include "main/Unk_main_struct_002FD140.h"

// 0xF0 bytes: the member at +8 of the objects of code.bin 0x00320B88 and 0x00320C88
struct Unk_main_00339B20 {
    s32 m_0;
    Unk_339894_Handle m_4;
    u8 m_8[0xe4];
    u8 m_EC;
};

struct Unk_main_004B3C50_Owner {
    u8 m_0[0xec];
    Unk_main_vtable_005DBD7C **m_EC;
    Unk_main_vtable_005DBD7C **m_F0;
};

extern void (Unk_main_vtable_005DBD7C::*data_005B0E1C)();

struct Unk_main_004B5E98 {
    u8 m_0[0x88];
    const u32 *m_88;
    u32 m_8C;
    u8 m_90[0x204];
    s32 m_294;
};

extern const u32 data_005B0E24[];

// an evaluator's result: the head and the transform behind it
struct Unk_main_004B71BC_Result : public Unk_main_vtable_005DC898 {
    nw::gfx::CalculatedTransform m_Transform;
};

// a resource whose +4 word is the self-relative offset of a record
struct Unk_main_004B94C8_Res {
    u32 m_0;
    s32 m_4;
};

struct Unk_main_004B94C8_Record {
    u8 m_0[0x10];
    u8 m_10[0x38];
    u32 m_48;
};

struct Unk_main_004B94C8_Out {
    u32 m_0;
    const u8 *m_4;
};

#endif
