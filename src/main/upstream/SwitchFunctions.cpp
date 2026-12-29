// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/SwitchFunctions.cpp
#include "types.h"
#include "main/upstream/SwitchFunctions.h"
#include "main/upstream/SwitchFunctions_classes.h"

extern "C" {
void sub_0037EEC8(void*, u32, u32, u32, const Unk_37DC8C_Desc*);
}
//! 0x0037DC8C sub_0037DC8C
extern "C" void sub_0037DC8C(void* object, u32 a, u32 b, u32 c, Unk_37DC8C_Args args) {
    Unk_37DC8C_Desc desc;
    desc.frame = args.frame;
    desc.first = args.first != 0 ? args.first : 1;
    desc.second = args.second != 0 ? args.second : 1;
    sub_0037EEC8(object, a, b, c, &desc);
}

extern "C" {
bool sub_0031C5B4(u8*, Unk_38CE64_Texture*);
Unk_38CE64_Item* sub_0038AB6C(Unk_38CE64*, Unk_38CE64_Source*, s32*, u8*);
void sub_00540970(u8*, Unk_38CE64_Texture*);
void sub_00370F78(void*, void*, u32);
void sub_004D25F0(void*);
u32 sub_004D19EC(void*);
void sub_003B2E14(void*, u32);
void sub_00168AE4(void*, u8);
void sub_003B2A8C(void*, u8);
void sub_003B2B90(void*, u8);
void sub_003B2BE8(void*, u16);
void sub_003B2CA4(void*, u8);
void sub_003B2D54(void*, u8);
void sub_003B2D80(void*, u16);
void sub_003B2EA4(void*, u8);
void sub_003B2F8C(void*, u8);
void sub_003B2FB8(void*, u16);
void sub_003B2FE4(void*, u8);
void sub_003B3010(void*, u8);
void sub_003B3108(void*, u8);
void sub_003B3134(void*, u8);
void sub_003B333C(void*, u8);
void sub_003B381C(void*, u8);
void sub_003B3848(void*, u16);
void sub_003B3874(void*, u8);
void sub_003B3910(void*, u8);
void sub_0044A5A0(void*);
void sub_0015EBE0(void*, u32);
u32 sub_00397F0C(Unk_Player_SwitchFunctions*, u32, u32);
void sub_00481204(Unk_Player_SwitchFunctions*, u32, u32, u32, u32);
u32 sub_004813AC(u32);
extern const Unk_RectTable data_00631140;
}
