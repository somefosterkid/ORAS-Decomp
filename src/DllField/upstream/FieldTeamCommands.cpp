// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldTeamCommands.cpp
#include "types.h"
#include "DllField/upstream/FieldTeamCommands.h"

extern const Unk_DllField_FlagRow_FieldTeamCommands data_DllField_000F1428[];
extern const Unk_DllField_NameRow24 data_DllField_000F906C[];
extern Unk_DllField_Dolls* data_DllField_00142288;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_000001F8(u32 a0, void* a1);
u32 f_DllField_00000B20(void* a0, u32 a1);
u32 f_DllField_00000310(u32 a0, u32 a1, u32 a2);
Unk_DllField_Context_FieldTeamCommands* f_DllField_00001048();
void* f_DllField_00001748(void* a0);
void* f_DllField_00000938(void* a0);
void* f_DllField_00000E40(void* a0);
void* f_DllField_00000180(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
void f_DllField_0006CF10(Unk_DllField_Sight_FieldTeamCommands* a0, u32 a1);
u32 f_DllField_0006B910(void* a0);
void f_DllField_0006C890(void* a0, u32 a1);
void f_DllField_0006A9EC(Unk_DllField_KeyPage_FieldTeamCommands* a0);
void f_DllField_0006C308(Unk_DllField_KeyPage_FieldTeamCommands* a0);
void f_DllField_0006A908(void* a0);
void f_DllField_0006C3EC(void* a0);
bool f_DllField_000007E8();
bool f_DllField_00000600(void* a0);
void f_DllField_00000810(u32 a0);
bool f_DllField_00002370(void* a0);
void* f_DllField_00000278(u32 a0);
Unk_DllField_Member_FieldTeamCommands* f_DllField_0007F79C(const Unk_DllField_NameRow24* a0, void* a1, void* a2);
u32 f_DllField_00000B28(void* a0);
void f_DllField_00001008(void* a0, Unk_DllField_Member_FieldTeamCommands* a1);
void f_DllField_00002378(void* a0, u32 a1, u8 a2);
bool f_DllField_000016F0(void* a0, u32 a1);
void f_DllField_000011B8(void* a0, u32 a1, u32 a2);
void f_DllField_00001318(void* a0, u32 a1, f32 a2);
void f_DllField_000011C0(void* a0, u32 a1, u32 a2);
void* f_DllField_00000660(void* a0);
u32 f_DllField_00000878(void* a0, const Unk_DllField_Name16* a1);
void f_DllField_000124D0(void* a0, u32 a1, u32* a2, u32 a3, u32* a4);
void* f_DllField_0008C078(void* a0);
void* f_DllField_00001390(void* a0, u32* a1, u32 a2);
bool f_DllField_000019E8(void* a0);
void f_DllField_00002958(void* a0, u32 a1);
bool f_DllField_00070880(Unk_DllField_Page18_FieldTeamCommands* a0);
void f_DllField_00000880(void* a0);
void* f_DllField_0003986C(void* a0);
Unk_DllField_FlagHold* f_DllField_000013E0(Unk_DllField_Context_FieldTeamCommands* a0);
void f_DllField_000028A0(void* a0, u16 a1, u16 a2);
void f_DllField_000002D8(void* a0);
u32 f_DllField_00005440(u32* a0);
bool f_DllField_00005448();
void f_DllField_00005450(u32* a0);
void f_DllField_00005458(u32* a0);
void* f_DllField_000005E8(void* a0, u8* a1);
const Unk_DllField_Two* f_DllField_000037B8(void* a0, void* a1);
bool f_DllField_00002790(void* a0);
bool f_DllField_00000D88(void* a0, u32 a1);
Unk_DllField_Slots_FieldTeamCommands* f_DllField_00004878(void* a0, u16 a1);
}
//! DllField:0x0008109C f_DllField_0008109C
extern "C" void* f_DllField_0008109C(Unk_DllField_Pool* pool, u32* out) {
    for (u32 i = 0; i < pool->unk_2E94; ++i) {
        if (pool->unk_2E90[i] == 0) {
            if (out != 0) {
                *out = i;
            }
            void* memory = f_DllField_000001F8(0x2F0, pool->unk_10);
            pool->unk_2E90[i] = memory != 0 ? f_DllField_0003986C(memory) : 0;
            return pool->unk_2E90[i];
        }
    }
    f_DllField_00000330(0, 0, 0);
    if (out != 0) {
        *out = pool->unk_2E94 - 1;
    }
    return pool->unk_2E90[pool->unk_2E94 - 1];
}

//! DllField:0x000BB534 f_DllField_000BB534
extern "C" u32 f_DllField_000BB534(Unk_DllField_Page18_FieldTeamCommands* page) {
    if (f_DllField_00070880(page)) {
        return 0;
    }
    u32 kind = f_DllField_00005440(reinterpret_cast<u32*>(&page->unk_38));
    if (kind != 0 || !f_DllField_00005448()) {
        Unk_DllField_Param54* param = page->unk_28;
        if (param->unk_54) {
            if (kind != 0) {
                f_DllField_00005450(param->unk_18);
            } else {
                f_DllField_00005458(param->unk_18);
            }
        }
    }
    f_DllField_00000810(1);
    void* part = f_DllField_000005E8(page->unk_18->unk_38, &page->unk_38);
    if (part != 0) {
        f_DllField_00000880(part);
    }
    return 0x27;
}
