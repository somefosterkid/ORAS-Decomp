//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldKeyPages.cpp
#include "types.h"
#include "DllField/upstream/FieldKeyPages.h"

extern const u32 data_DllField_000FAB48[];
extern const u32 data_DllField_000F9FA0[];
extern const u32 data_DllField_000FBDDC[];
extern const u32 data_DllField_000FBE30[];

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_00003D40();
void f_DllField_00003D48(void* a0, void* a1);
void f_DllField_00001A80(u32 a0, const Unk_DllField_Turn4_FieldKeyPages* a1);
void f_DllField_00000548(u32 a0, u32 a1);
void f_DllField_00092130(Unk_DllField_Fader* a0, u32 a1, f32 a2);
void f_DllField_00091CE4(Unk_DllField_Fader* a0, u32 a1);
bool f_DllField_000016F0(void* a0, u32 a1);
void f_DllField_00003990(void* a0, u32 a1);
void f_DllField_0007412C(Unk_DllField_Card_FieldKeyPages* a0, u32 a1, u32 a2, bool a3);
const u16* f_DllField_00000BE0(Unk_Character* a0);
void f_DllField_000038B8(Unk_Character* a0, Unk_DllField_Turn_FieldKeyPages* a1);
void f_DllField_00000B80(Vec3_FieldKeyPages* a0, const Unk_DllField_Turn_FieldKeyPages* a1, const Vec3_FieldKeyPages* a2);
void f_DllField_00005A68(Unk_Character* a0, Vec3_FieldKeyPages* a1);
void* f_DllField_00003F38(void* a0);
void f_DllField_000011D8(void* a0, u32 a1);
u32 f_DllField_000011E0(void* a0);
void f_DllField_00002C70(void* a0, u32 a1, u32 a2);
void f_DllField_00073D84(Unk_DllField_Card_FieldKeyPages* a0, u32 a1, u32 a2, u32 a3, u32 a4);
bool f_DllField_00003F40(void* a0);
void f_DllField_000AC78C(Unk_DllField_List_FieldKeyPages* a0, u32 a1);
s32 f_DllField_00003F48(void* a0);
Unk_DllField_Entry_FieldKeyPages* f_DllField_00003F50(void* a0, u32 a1);
bool f_DllField_00003F58(void* a0, Unk_DllField_Entry_FieldKeyPages* a1);
Unk_DllField_Pane* f_DllField_00001300(void* a0, u32 a1);
const Unk_DllField_Prize* f_DllField_00003A68(void* a0);
void f_DllField_0006CF10(Unk_DllField_Sight_FieldKeyPages* a0, u32 a1);
u32 f_DllField_0006B910(void* a0);
void f_DllField_00070A74(void* a0, u32 a1);
void f_DllField_0006A9EC(Unk_DllField_Page_FieldKeyPages* a0);
void f_DllField_0006A44C(Unk_DllField_Page_FieldKeyPages* a0);
void f_DllField_000B31C4(void* a0);
void f_DllField_0006C7D0(void* a0, u32 a1);
void f_DllField_0006A4A0(void* a0, s32 a1);
void f_DllField_000B2A3C(void* a0, s32 a1);
void f_DllField_0006D1EC(Unk_DllField_Page_FieldKeyPages* a0, void* a1, u32 a2, u32 a3);
u8 f_DllField_00002380(void* a0, u16 a1);
void f_DllField_00072348(Unk_DllField_Card_FieldKeyPages* a0, u32 a1);
u32 f_DllField_00004B58(void* a0);
void f_DllField_00004B60(void* a0, const Unk_DllField_ShopParam* a1);
Unk_DllField_Context_FieldKeyPages* f_DllField_00001048();
void f_DllField_00001210(Unk_DllField_Nest_FieldKeyPages* a0, void* a1, u16 a2, u32 a3);
bool f_DllField_00001218(Unk_DllField_Nest_FieldKeyPages* a0);
u32 f_DllField_000032B0(Unk_DllField_Nest_FieldKeyPages* a0);
u32 f_DllField_000032B8(u32 a0);
u32 f_DllField_000032C0(Unk_DllField_Nest_FieldKeyPages* a0);
void f_DllField_000032C8(Unk_DllField_Nest_FieldKeyPages* a0, u32 a1);
void f_DllField_00001250(Unk_DllField_Nest_FieldKeyPages* a0);
bool f_DllField_00004EE8(void* a0, u32 a1);
void f_DllField_000735FC(Unk_DllField_Pane* a0, Unk_DllField_Note_FieldKeyPages* a1);
void f_DllField_0007320C(Unk_DllField_List_FieldKeyPages* a0);
bool f_DllField_000007E8(Unk_DllField_Page18_FieldKeyPages* a0);
void f_DllField_00012014(void* a0);
bool f_DllField_00070880(Unk_DllField_Page18_FieldKeyPages* a0);
void f_DllField_000050B8(void* a0, u32 a1);
void f_DllField_00003DA8(void* a0, u32 a1, u32 a2);
void f_DllField_00003AE8(void* a0);
void f_DllField_00003AF0(void* a0, u32 a1);
}
//! DllField:0x000AD38C f_DllField_000AD38C
extern "C" u32 f_DllField_000AD38C(Unk_DllField_List_FieldKeyPages* list) {
    for (u32 i = 0; i < f_DllField_00003F48(list->unk_28); ++i) {
        Unk_DllField_Entry_FieldKeyPages* entry = f_DllField_00003F50(list->unk_28, i);
        if (entry->unk_18 != 0 && !f_DllField_00004EE8(list->unk_28, i)) {
            Unk_DllField_Note_FieldKeyPages* note = &list->unk_33C[i];  // needed for the match
            f_DllField_000735FC(f_DllField_00001300(list->unk_10->unk_A8, entry->unk_4), note);
        }
    }
    f_DllField_0007320C(list);
    return 0;
}
