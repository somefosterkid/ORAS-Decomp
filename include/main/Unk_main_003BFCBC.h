#ifndef UNK_MAIN_003BFCBC_H
#define UNK_MAIN_003BFCBC_H
#include "types.h"
#include "MathTypes.h"
#include "main/Unk_main_flow_003A84CC_A0.h"
#include "Vec3.h"

// Records used by 0x003BFCBC; names and most field meanings are unknown.
struct Unk_main_003BFCBC_Elem {
    u8 unk_0[0x18];
    Vec3 m_18;
    u8 unk_24[0x10];
    f32 m_34;
    u8 unk_38[0x18];
};

struct Unk_main_003BFCBC_Set {
    u32 unk_0;
    Unk_main_003BFCBC_Elem *m_4;
    u8 unk_8[0x10];
    u8 m_18;
};

struct Unk_main_003BFCBC_Res {
    u8 unk_0[0x5C];
    Unk_main_003BFCBC_Set m_5C;
};

class Unk_main_003BFCBC_Obj {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u16 a1);

    u8 unk_4[0x10];
    f32 m_14;
    u8 unk_18[0x4];
    f32 m_1C;
    u8 unk_20[0x20];
    Unk_main_flow_003A84CC_A0 *m_40;
    u8 unk_44[0x6];
    u16 m_4A;
    u8 unk_4C[0x94];
    Unk_main_003BFCBC_Res *m_E0;
    u8 unk_E4[0x5C];
    u32 m_140;
    u16 m_144;
    u8 unk_146[0xA];
    Vec3 m_150;
    Vec3 m_15C;
    Vec3 m_168;
    u8 unk_174[0xC];
    u8 m_180;
    u8 unk_181[0x3];
    Vec3 m_184;
    Vec3 m_190;
    Vec3 m_19C;
};
#endif
