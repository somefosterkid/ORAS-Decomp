#ifndef DLLFIELD_UNK_DLLFIELD_WALK7DA_H
#define DLLFIELD_UNK_DLLFIELD_WALK7DA_H

// The object DllField:0x0007B868 works on (the class of Unk_DllField_Enc7DA.h with its members named; kept apart
// because older drafts of that class index its untyped bytes). Names are guesses.

#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_Field36.h"
#include "DllField/Unk_DllField_Enc7DA.h"

struct Unk_DllField_Sub48_7DA {
    u8 m_unk00[0xF0];
    u16 m_F0;
};

// Unk_DllField_Ctx7DA with the member at 0x48 this row reads.
struct Unk_DllField_Env7DA {
    u8 m_unk00[0x1C];
    Unk_DllField_Holder7DA* m_1C;
    u8 m_unk20[0x28];
    Unk_DllField_Sub48_7DA* m_48;
};

struct Unk_DllField_Move7DA {
    u8 m_unk00[0xC];
    void* m_0C;
    u8 m_unk10[0x14];
    u8 m_24;

    bool IsKind10() const { return m_24 == 0x10 || m_24 == 0x11; }
    bool IsKind12() const { return m_24 == 0x12 || m_24 == 0x13; }
};

struct FieldMoveMapData;
struct FieldMoveWorld;

struct Unk_DllField_Owner7DA {
    FieldMoveWorld* m_00;
};

struct Unk_DllField_Walk7DA {
    void* m_00;
    u8 m_unk04[0x14];
    Unk_DllField_Move7DA* m_18;
    void* m_1C;
    FieldMoveMapData* m_20;
    Unk_DllField_Owner7DA* m_24;
    u8 m_unk28[4];
    Unk_DllField_Env7DA* m_2C;
    u8 m_unk30;
    u8 m_31;
    u16 m_32;
    u8 m_34;
    u16 m_36;
    u8 m_38;
    u32 m_3C;
    f32 m_40;
    f32 m_44;
    f32 m_48;
    u8 m_unk4C[0x14];
    u32 m_60;
    u8 m_unk64[0x120];
    u32 m_184;

    void Reset() {
        m_60 = 0;
        m_31 = 0;
        m_32 = 0;
        m_34 = 0;
        m_36 = 0;
        m_38 = 0;
        m_3C = 0;
        m_40 = 0.0f;
        m_44 = 0.0f;
        m_48 = 0.0f;
    }
};

// The records DllField:0x0007B868 builds and passes on. Names are guesses.
struct Unk_DllField_Step7DA {
    Unk_DllField_Step7DA();
    u8 m_unk00[0xC];
    s32 m_0C;
    f32 m_10;
    u32 m_14;
};

struct Unk_DllField_Out7DA {
    u16 m_00;
    u8 m_unk02[3];
    u8 m_05;
    u8 m_unk06[0xE];
    f32 m_14;
};

struct Unk_DllField_Req7DA {
    u32 m_00;
    f32* m_04;
    f32* m_08;
    Unk_DllField_Out7DA* m_0C;
    Unk_DllField_Owner7DA* m_10;
};

struct Unk_DllField_Work7DA {
    u8 m_unk00[0x4C];
    Vec3 m_4C;
    u8 m_unk58[0x40];
    u32 m_98;
    u8 m_unk9C[8];
    f32 m_A4;
};

struct Unk_DllField_Range7DA {
    s32 m_00;
    s32 m_04;
    s32 m_08;
    s32 m_0C;
};

struct Unk_DllField_Pair7DA {
    u16 m_00;
    u16 m_02;
};

// data_DllField_000F1000
struct Unk_DllField_Place7DA {
    Vec3 pos;
    Unk_F36Pair34 query;
};

struct Unk_DllField_Glob7DA {
    u8 m_unk00[0x20];
    Unk_DllField_Pair7DA m_20;
};

struct Unk_DllField_Entry7DA {
    u16 m_00;
    u16 m_02;
    u8 m_04[4];
};

struct Unk_DllField_Arc7DA {
    u32 m_00;
};

#endif
