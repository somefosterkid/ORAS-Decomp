#ifndef DLLFIELD_UNK_DLLFIELD_990C4_H
#define DLLFIELD_UNK_DLLFIELD_990C4_H

#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_Enc7DA.h"

// Records used by sub_DllField_000990C4. Only the offsets are the game's; names are guesses.

struct Unk_DllField_Mdl990C4 {
    u8 m_unk00[0xC];
    void* m_0C;  // field::mmodel::MoveModel
    u8 m_unk10[0x14];
    u8 m_24;
};

struct Unk_DllField_Src990C4 {
    u8 m_unk00[0x7C];
    s32 m_7C;
};

struct Unk_DllField_Sys990C4 {
    u8 m_unk00[0x60];
    Unk_DllField_Ctx7DA* m_60;
};

struct Unk_DllField_Owner990C4 {
    Unk_DllField_Sys990C4* m_00;
};

// position whose height word is written as it comes from the hit record
struct Unk_DllField_Pos990C4 {
    f32 m_00;
    u32 m_04;
    f32 m_08;
};

struct Unk_DllField_Obj990C4 {
    void* m_00;
    u8 m_unk04[0x14];
    Unk_DllField_Mdl990C4* m_18;
    u8 m_unk1C[4];
    Unk_DllField_Src990C4* m_20;
    Unk_DllField_Owner990C4* m_24;
    u8 m_unk28[4];
    Unk_DllField_Ctx7DA* m_2C;
    u8 m_30;
    u8 m_unk31;
    u16 m_32;
    u8 m_34;
    u8 m_unk35;
    u16 m_36;
    u8 m_38;
    u8 m_unk39[3];
    u32 m_3C;
    Unk_DllField_Pos990C4 m_40;
    u8 m_unk4C[0x138];
    u32 m_184;
};

struct Unk_DllField_Kind990C4 {
    void* m_00;
    u32 m_04;
};

struct Unk_DllField_Out990C4 {
    u32 m_00;
    u32 m_04;
};

// element of the 16-entry result array filled by sub_004DCAD4
struct Unk_DllField_Hit990C4 {
    u32 m_unk00[3];
    Unk_DllField_Kind990C4 m_0C;
    u32 m_14;
};

struct Unk_DllField_Rec990C4 {
    u32 m_00;
    u8 m_04;
    u32 m_08;
    u32 m_0C;
    u32 m_10;
};

// 8-byte table entry
struct Unk_DllField_Ent990C4 {
    u16 m_00;
    u16 m_02;
    u8 m_04[4];
};

struct Unk_DllField_Info990C4 {
    u8 m_unk00[0x98];
    u32 m_98;
    u8 m_unk9C[8];
    f32 m_A4;
};

extern "C" void sub_DllField_00000E38(u32* p);
extern "C" void sub_DllField_000017D0(u32* p);

// 4-byte archive handle: ctor/dtor are the module's stubs
struct Unk_DllField_Arc990C4 {
    u32 m_00;
    __forceinline Unk_DllField_Arc990C4() { sub_DllField_00000E38(&m_00); }
    __forceinline ~Unk_DllField_Arc990C4() { sub_DllField_000017D0(&m_00); }
};

#endif
