#ifndef UNK_DLLFIELD_000B8328_H
#define UNK_DLLFIELD_000B8328_H
// The DllField object DllField:0x000B8328 hands an incoming request to (only the members read there).
#include "types.h"
#include "Unk_Key16_0016BD7C.h"
#include "DllField/Unk_000BF8D4.h"
class Unk_FieldUnitSet_00441A7C;
struct Unk_sub_main_0033F280_Arg0;
struct Unk_DllField_000B8328_Sub54;

struct Unk_DllField_000B8328_Owner {
    u8 m_0[0x38];
    Unk_FieldUnitSet_00441A7C* m_38;
};
struct Unk_sub_00440310_Arg0;

struct Unk_DllField_000B8328_Head {
    u8 m_0[8];
    u8 m_8[0x10];
    Unk_DllField_000B8328_Owner* m_18;
    Unk_000C3168_Src* m_1C;
    u8 m_20[4];
    Unk_sub_00440310_Arg0* m_24;
    u8 m_28[4];
    u32 m_2C;
    u8 m_30[8];
};

// the second base, at 0x38: DllField:000E9BB0 receives a pointer to it
struct Unk_DllField_000B8328_Sub38 {
    u8 m_0[4];
};

struct Unk_DllField_000B8328 : Unk_DllField_000B8328_Head, Unk_DllField_000B8328_Sub38 {
    u8 m_3C[4];
    u8 m_40;
    u8 m_41[7];
    u32 m_48;
    u32 m_4C;
    u8 m_50[4];
    Unk_DllField_000B8328_Sub54* m_54;
    Unk_sub_main_0033F280_Arg0* m_58;
    Unk_000C3168_Obj* m_5C;
    Unk_000BF8D4_Mem m_60;
    u8 m_98[0xA0 - 0x98];
    u8 m_A0;
    u8 m_A1;
    u8 m_A2;
};
#endif
