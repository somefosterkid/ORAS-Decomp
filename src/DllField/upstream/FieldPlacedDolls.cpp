// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPlacedDolls.cpp
#include "types.h"
#include "DllField/upstream/FieldPlacedDolls.h"

extern Unk_DllField_FoundHold_FieldPlacedDolls data_DllField_00142288;
extern const u32 data_DllField_000F5660[];

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_00000EB8(void* a0, void* a1);
Unk_DllField_Context_FieldPlacedDolls* f_DllField_00001048();
void f_DllField_0008886C(void* a0);
u32 f_DllField_00000B28(void* a0);
void* f_DllField_00000B30(void* a0, u32 a1);
bool f_DllField_00000B38(void* a0, u32 a1);
void f_DllField_000031F8(void* a0, u32 a1, u32 a2);
void f_DllField_00003210(Unk_Script* a0, u32 a1);
void f_DllField_000013D0(void* a0);
u32 f_DllField_00000BF8(u32 a0);
bool f_DllField_00000DF8(void* a0, u32 a1, u32 a2);
u32 f_DllField_00000C30(void* a0);
void f_DllField_00001380(void* a0, u32 a1, u32 a2);
u32 f_DllField_000005D8(void* a0);
Unk_DllField_Text16_FieldPlacedDolls f_DllField_000005A0(void* a0);
void f_DllField_00093204(Unk_DllField_Doll_FieldPlacedDolls* a0, const Unk_DllField_Text16_FieldPlacedDolls& a1);
void f_DllField_000930BC(Unk_DllField_Doll_FieldPlacedDolls* a0, const Unk_DllField_Text16_FieldPlacedDolls& a1);
u32 f_DllField_000003D0(void* a0, u32 a1);
void f_DllField_000039C8(Unk_DllField_Judge_FieldPlacedDolls* a0, u32 a1, u32 a2, u32 a3, u32 a4);
void f_DllField_0008DC1C(Unk_DllField_IdPool* a0, u32 a1);
u32 f_DllField_00000D90(Unk_DllField_Person_FieldPlacedDolls* a0);
u32 f_DllField_00000DE0(void* a0, u32 a1);
u32 f_DllField_00000E80(Unk_DllField_Person_FieldPlacedDolls* a0, u32 a1);
void* f_DllField_00067AA4(void* a0, u32 a1, u32 a2, u32 a3, Unk_DllField_Person_FieldPlacedDolls* a4, u32 a5, u32 a6);
void f_DllField_000677FC(void* a0, Unk_DllField_TalkWork_FieldPlacedDolls* a1);
void f_DllField_00066F80(void* a0, Unk_DllField_TalkWork_FieldPlacedDolls* a1);
void* f_DllField_00000BD0(void* a0);
u32 f_DllField_00002238(void* a0);
u32 f_DllField_000666BC(void* a0, u32 a1, void* a2);
f32 f_DllField_00084514(void* a0, u32 a1, u32 a2);
void f_DllField_00001E90(Unk_DllField_Motion_FieldPlacedDolls* a0, f32 a1);
bool f_DllField_00070880(Unk_DllField_KindPage* a0);
void* f_DllField_000005C8(void* a0);
void f_DllField_00003DA0(void* a0, Unk_DllField_Save_FieldPlacedDolls* a1);
void f_DllField_00003AF0(void* a0, u32 a1);
bool f_DllField_00000898(void* a0, u8 a1);
void f_DllField_000051A0(u32 a0);
void f_DllField_00003D90();
void f_DllField_00071008(Unk_DllField_DollOwner_FieldPlacedDolls* a0, bool a1);
void f_DllField_00070FB4(Unk_DllField_DollOwner_FieldPlacedDolls* a0);
void f_DllField_00003A88(void* a0, u32 a1);
void f_DllField_00085F24(Unk_DllField_Closed_FieldPlacedDolls* a0);
void f_DllField_00000530(void* a0);
void f_DllField_00085E48(Unk_DllField_Closed_FieldPlacedDolls* a0);
void f_DllField_00085D94(Unk_DllField_Closed_FieldPlacedDolls* a0);
void f_DllField_00085C50(u32* a0);
void f_DllField_000040E0(Unk_DllField_Hold30_FieldPlacedDolls* a0);
bool f_DllField_000040E8(void* a0);
void f_DllField_00000558(void* a0);
}
//! DllField:0x000DFF58 f_DllField_000DFF58
extern "C" void f_DllField_000DFF58(void* a0, Unk_DllField_Person_FieldPlacedDolls** a1) {
    Unk_DllField_Person_FieldPlacedDolls* person = *a1;
    f_DllField_00000BD0(person);
    Unk_DllField_IdPool* pool = person->unk_8B4->unk_36C0;
    if (pool != 0) {
        u32 id = 0xFFFF;
        switch (f_DllField_00002238(person)) {
        case 0:
            id = f_DllField_000666BC(pool, 9, person);
            break;
        case 1:
            id = f_DllField_000666BC(pool, 0x19, person);
            break;
        }
        if (id != 0xFFFF) {
            f_DllField_0008DC1C(pool, id);
        }
    }
}
