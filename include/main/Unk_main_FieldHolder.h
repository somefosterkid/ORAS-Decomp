// field-world holder reached through sub_main_0014E380 (g6t388): a pointer at +0x1c to the world block
#ifndef INCLUDE_UNK_MAIN_FIELDHOLDER_H
#define INCLUDE_UNK_MAIN_FIELDHOLDER_H

#include "main/Unk_sub_0012FF58_Arg0.h"
#include "DllField/Unk_FieldScript.h"
#include "types.h"
#include "game/Unk_GameLockedByte17788.h"
#include "main/Unk_batch_00460F28.h"
#include "main/Unk_004CEF2C.h"
#include "main/Unk_main_UnitRecordList.h"
#include "proto/sub_0014E380.h"
#include "main/Unk_sub_main_004E81CC_Arg0_Arr.h"

// what sub_main_0016A720 is called on
struct Unk_main_Obj_0016A720 {
    u8 m_0;
};

// The last six values recorded, at +0x1EAAC of the world block.
struct Unk_main_Recent0045BE70 {
    u8 m_0[4];
    u8 m_4;     // number held
    u8 m_5[6];
};

struct Unk_main_FieldWorld {
    u8 m_pad00[0x70];
    s32 m_70;
    u8 m_pad74[0x2d4 - 0x74];
    Unk_FSPart m_2d4;   // the bag sub_00463750 puts an item into
    u8 m_pad2d8[0xeb0 - 0x2d8];
    u8 m_eb0[0x3418 - 0xeb0];
    u8 m_3418[0x3f10 - 0x3418];
    Unk_main_UnitRecordList m_3f10;
    Unk_main_UnitRecordList m_8d40;
    Unk_main_UnitRecordList m_db70;
    Unk_main_UnitOwnData m_129a0;
    u8 m_pad129d8[0x13140 - 0x129d8];
    u8 m_13140[0x13588 - 0x13140];   // flag bits read by sub_0012FE90
    u8 m_13588;   // bit 0: sub_main_0045E480 records nothing while set
    u8 m_pad13589[0x13648 - 0x13589];
    u8 m_13648[0x14f68 - 0x13648];
    Unk_sub_0012FF58_Arg0 m_14f68;
    u8 m_pad14f70[0x17788 - 0x14f70];
    Unk_GameLockedByte17788 m_17788;   // its first byte is what f_main_004606C0 is handed
    u8 m_pad17789[0x1c8d4 - 0x17788 - sizeof(Unk_GameLockedByte17788)];
    Unk_main_Obj_0016A720 m_1c8d4;   // the object handed to sub_main_00176540 and sub_main_0016A720
    u8 m_pad1c8d5[0x1eaac - 0x1c8d5];
    Unk_main_Recent0045BE70 m_1eaac;
    u8 m_pad1eab7[0x1f7b0 - 0x1eab7];
    Unk_004CEF2C m_1f7b0;   // a sized data block
    u8 m_pad1f7b0[0x1fde0 - 0x1f7b0 - sizeof(Unk_004CEF2C)];
    u8 m_1fde0[0x20400 - 0x1fde0];
    Unk_sub_main_004E81CC_Arg0_Arr m_20400;
    u8 m_pad2040c[0x27ed8 - 0x20400 - sizeof(Unk_sub_main_004E81CC_Arg0_Arr)];
    Unk_sub_main_00460F28_Obj m_27ed8;   // the object handed to sub_main_00460F28
};

struct Unk_Flag57;
struct Unk_main_FieldRef08 {
    u8 m_pad00[0x24];
    Unk_Flag57 *m_24;
};

struct Unk_main_FieldRefs {
    Unk_main_FieldWorld **m_00;
    u8 m_pad04[0x4];
    Unk_main_FieldRef08 *m_08;
    u8 m_pad0c[0x10];
    Unk_FieldUnitSet_00441A7C *m_1c;   // the live units of the field
};

struct Unk_main_FieldHolder {
    u8 m_pad00[0x1c];
    Unk_main_FieldRefs m_1c;
    struct Unk_main_00176130_Obj *m_3c;
};

// the list at +0xDB70 of the world block: look a key up, take its record out
static inline bool Unk_main_UnitRecords_Has(const Unk_Key16_0016BD7C* key) {
    Unk_main_FieldWorld* world = *static_cast<Unk_main_FieldHolder*>(sub_0014E380())->m_1c.m_00;
    return sub_main_0016A664(&world->m_db70, key) != 0;
}
static inline bool Unk_main_UnitRecords_Remove(const Unk_Key16_0016BD7C* key) {
    Unk_main_FieldWorld* world = *static_cast<Unk_main_FieldHolder*>(sub_0014E380())->m_1c.m_00;
    return sub_main_0016A4B4(&world->m_db70, key);
}

#endif
