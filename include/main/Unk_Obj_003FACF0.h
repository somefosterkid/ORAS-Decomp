#ifndef UNK_OBJ_003FACF0_H
#define UNK_OBJ_003FACF0_H
#include "types.h"
#include "Vec3.h"

// Names are unknown; offsets and widths come from sub_main_003FACF0.
struct Unk_Slot_003FACF0 {
    s32 m_0;
    u8 pad_4[4];
    s32 m_8;
    s32 m_C;
    s32 m_10;
    Vec3 m_14;
};

struct Unk_Work_003FACF0 {
    u8 pad_0[0xac];
};

class Unk_Listener_003FACF0 {
public:
    virtual void Unk_00();
    virtual void Unk_04();
    virtual void Unk_08();
    virtual void Unk_0C();
    virtual void Unk_10();
    virtual void Unk_14();
    virtual void Unk_18();
    virtual void Unk_1C(Unk_Work_003FACF0 *work);
};

struct Unk_Res_003FACF0 {
    u8 pad_0[0x7c];
    s32 m_7c;
};

struct Unk_Sub_003FACF0 {
    u8 pad_0[4];
};

struct Unk_Data_003FACF0 {
    u8 pad_0[0x15400];
    Unk_Sub_003FACF0 m_15400;
};

struct Unk_Entry_003FACF0 {
    u16 m_0;
    u16 m_2;
    u8 pad_4[0x18];
    u16 m_1c;
    u16 m_1e;
    u8 pad_20[2];
    u16 m_22;
    u8 pad_24[0xc];
};

struct Unk_Table_003FACF0 {
    u8 pad_0[4];
    u16 m_4;
    u8 pad_6[0xa];
    Unk_Entry_003FACF0 *m_10;
};

struct Unk_Info_003FACF0 {
    Unk_Data_003FACF0 *m_0;
    u8 pad_4[0x18];
    Unk_Table_003FACF0 *m_1c;
};

struct Unk_Owner_003FACF0 {
    u8 pad_0[4];
    Unk_Info_003FACF0 *m_4;
};

struct Unk_Param_003FACF0;

struct Unk_Obj_003FACF0 {
    u8 pad_0[8];
    u32 m_8;
    u16 m_c;
    u16 m_e;
    u16 m_10;
    u8 pad_12[0x40];
    u16 m_52;
    u16 m_54;
    u16 m_56;
    u8 pad_58[0x64];
    Vec3 m_bc;
    u8 pad_c8[0x58];
    Vec3 m_120;
    u8 pad_12c[0x75b];
    u8 m_887;
    u8 pad_888[0x18];
    Unk_Res_003FACF0 *m_8a0;
    u8 pad_8a4[0x10];
    Unk_Owner_003FACF0 *m_8b4;
    Unk_Param_003FACF0 *m_8b8;
    u8 pad_8bc[0xb0];
    Unk_Work_003FACF0 m_96c;
    Unk_Listener_003FACF0 *m_a18;
    u8 pad_a1c[0x14];
    Unk_Slot_003FACF0 m_a30[4];
};

#endif
