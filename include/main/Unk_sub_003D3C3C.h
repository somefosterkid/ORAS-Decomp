// argument layouts for sub_main_003D3C3C (offsets from the binary; names are guesses)
#ifndef INCLUDE_MAIN_UNK_SUB_003D3C3C_H
#define INCLUDE_MAIN_UNK_SUB_003D3C3C_H
#include "types.h"
#include "main/Unk_sub_003D2D78_Arg0.h"
#include "field/mmodel/MoveModel.h"
#include "DllField/PositionRequest.h"
struct Unk_sub_003D3C3C_Vec {
    f32 x;
    f32 y;
    f32 z;
};
// the object behind MoveModelBase::ptr_8a0: passed together with its word at +0x7C as a field::PositionContext
typedef Unk_MoveModel_Target8A0 Unk_sub_003D3C3C_Map;
struct Unk_sub_003D3C3C_Owner : public Unk_sub_003D2D78_Owner {
    u8 pad_64[0xF0 - 0x64];
    u16 m_f0;
    u8 pad_f2[0x10C - 0xF2];
    Unk_sub_003D3C3C_Map *m_10c;
};
struct Unk_sub_003D3C3C_Model {
    u8 pad_0[4];
    u32 m_4;
    u8 pad_8[0x1C - 8];
    Unk_sub_003D3C3C_Vec m_1c;
    Unk_sub_003D3C3C_Vec m_28;
    Unk_sub_003D3C3C_Vec m_34;
    Unk_sub_003D3C3C_Vec m_40;
    u8 pad_4c[0xBC - 0x4C];
    u8 m_bc[0xE8 - 0xBC]; // position handed to sub_main_0019C3F0
    u8 m_e8[0x8A0 - 0xE8]; // position handed to sub_main_0019C2D0
    Unk_sub_003D3C3C_Map *m_8a0;
};
// the object returned by sub_0019C360
struct Unk_sub_003D3C3C_Actor {
    u8 pad_0[0xC];
    Unk_sub_003D3C3C_Model *m_c;
    u8 pad_10[0x24 - 0x10];
    u8 m_24;
};
// 0x38-byte map position. The two derived types are the two constructors (out of line, imports of the main program:
// the caller loads the map before it takes the record's address, which a header-inline constructor does not do).
// Both store the two words and clear m_failed (DllField 0x00090314, 0x0008F6EC).
struct Unk_sub_003D3C3C_Record : public PositionRequest {
};
struct Unk_sub_0019C2C8_Record : public Unk_sub_003D3C3C_Record {
    Unk_sub_0019C2C8_Record(s32 id, Unk_sub_003D3C3C_Map *map);
};
struct Unk_sub_0019C2E8_Record : public Unk_sub_003D3C3C_Record {
    Unk_sub_0019C2E8_Record(s32 id, Unk_sub_003D3C3C_Map *map);
};
#endif
