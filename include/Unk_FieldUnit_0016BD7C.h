#ifndef UNK_FIELDUNIT_0016BD7C_H
#define UNK_FIELDUNIT_0016BD7C_H

#include "types.h"
#include "Unk_Key16_0016BD7C.h"

// The block at +0x70 of the unit, as sub_004E73AC returns it (kind 18).
struct Unk_FieldUnit_Group_004E73AC {
    u64 m_ids[3];
    u32 m_18;
    union {
        u32 m_bits;  // the whole word (DllField:0x00070040 tests bit 6)
        struct {
            u32 m_count : 2;
            u32 : 5;
            u32 m_type : 8;
            u32 m_bits15 : 8;  // DllField:0x00070040 hands bits 15..22 on
            u32 : 9;
        };
    };
    u16 m_20;

    bool IsType4() const { return m_type == 4; }
};

// The same block as sub_004E7428 returns it (kind 19).
struct Unk_FieldUnit_Item_004E7428 {
    u32 m_0;
    u32 m_4;
    u64 m_8;
};

// The block as sub_004E7260 returns it: DllField:0x0000E1AC builds a key from the word at 4 and the id at 0x10.
struct Unk_FieldUnit_Item_004E7260 {
    u32 m_0;
    u32 m_4;
    u64 m_8;
    u64 m_10;
};

// The block as sub_004E7554 returns it (kind 17): the same shape, read one word later.
struct Unk_FieldUnit_Item_004E7554 {
    u32 m_0;
    u32 m_4;
    u64 m_8;
};

// The object whose key sub_0016BD7C returns, and the object at +0x68 of the field code's state.
class Unk_FieldUnit_0016BD7C;
class Unk_FieldUnitSet_00441A7C;

// The callees are in the main module; the names are those of this module's import stubs.
extern "C" {
Unk_Key16_0016BD7C sub_DllField_000005A0(Unk_FieldUnit_0016BD7C* unit);
bool sub_DllField_00000768(Unk_FieldUnit_0016BD7C* unit, const Unk_Key16_0016BD7C& key);
u32 sub_DllField_000005C0(Unk_FieldUnit_0016BD7C* unit);
Unk_FieldUnit_Group_004E73AC* sub_DllField_00003D08(Unk_FieldUnit_0016BD7C* unit);
Unk_FieldUnit_Item_004E7428* sub_DllField_000050A8(Unk_FieldUnit_0016BD7C* unit);
Unk_FieldUnit_Item_004E7554* sub_DllField_000050B0(Unk_FieldUnit_0016BD7C* unit);
Unk_FieldUnit_Item_004E7260* sub_DllField_00000760(Unk_FieldUnit_0016BD7C* unit);
bool sub_DllField_000005B0(Unk_FieldUnit_0016BD7C* unit);
u32 sub_DllField_00000770(Unk_FieldUnit_0016BD7C* unit);
void sub_DllField_00000778(Unk_FieldUnit_0016BD7C* unit);
u32 sub_DllField_00000780(Unk_FieldUnit_0016BD7C* unit);
void sub_DllField_00000788(Unk_FieldUnit_0016BD7C* unit);
void sub_DllField_00000880(Unk_FieldUnit_0016BD7C* unit);
void sub_DllField_00000890(Unk_FieldUnit_0016BD7C* unit);
u32 sub_DllField_000005B8(Unk_FieldUnit_0016BD7C* unit);
bool sub_DllField_000005D0(Unk_FieldUnit_0016BD7C* unit);
Unk_FieldUnit_0016BD7C* sub_DllField_000005C8(Unk_FieldUnitSet_00441A7C* set);
Unk_FieldUnit_0016BD7C* sub_DllField_00000878(Unk_FieldUnitSet_00441A7C* set, const Unk_Key16_0016BD7C& key);
}

static inline bool Unk_FieldUnit_HasKey(Unk_FieldUnit_0016BD7C* unit, Unk_Key16_0016BD7C key) {
    return sub_DllField_00000768(unit, key);
}

#endif
