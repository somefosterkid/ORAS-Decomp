// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldGridKeys.cpp
#include "types.h"
#include "DllField/upstream/FieldGridKeys.h"

extern const u32 data_DllField_000FD520[][10];
extern const u32 data_DllField_000FD4A8[][10];
extern const u32 data_DllField_000FD598[][10];
extern Unk_DllField_FoundHold data_DllField_00142288;
extern const u32 data_DllField_000F9958[];
extern const Unk_DllField_Row18_FieldGridKeys data_DllField_000F9988[];

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_000001F8(u32 a0, void* a1);
void* f_DllField_00089958(void* a0, Unk_DllField_InfoBase_FieldGridKeys* a1, u32 a2, u32 a3, void* a4, s32 a5);
void f_DllField_0008A3D8(void* a0, s32 a1);
Unk_DllField_Shown* f_DllField_00000570(Unk_DllField_Person_FieldGridKeys* a0);
bool f_DllField_00000578(Unk_DllField_Person_FieldGridKeys* a0, void* a1);
void f_DllField_00000498(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_00000508(void* a0, u32 a1, u32 a2, u32 a3);
Unk_DllField_Context_FieldGridKeys* f_DllField_00001048();
void f_DllField_000002D8(void* a0);
void f_DllField_00001360(void* a0, s32 a1);
void* f_DllField_000004F0(void* a0);
void f_DllField_00001998(void* a0, u32 a1);
bool f_DllField_00001990(void* a0, void* a1);
bool f_DllField_00003B38(void* a0, void* a1);
void* f_DllField_0008886C(void* a0);
u32 f_DllField_00000B28(void* a0);
void* f_DllField_00000B30(void* a0, u32 a1);
bool f_DllField_00000B38(void* a0, u32 a1);
u32 f_DllField_00000F28(void* a0, u32 a1);
void* f_DllField_000057C8(void* a0, const u32* a1, u32 a2, Unk_Heap* a3, u32 a4, u32 a5);
s32 f_DllField_00004338(void* a0);
void f_DllField_000057D0(void* a0, u8 a1, u32 a2);
void f_DllField_000003A0(void* a0, u32 a1);
void f_DllField_00000478(void* a0, void* a1, u32 a2);
s32 f_DllField_0006B670(Unk_DllField_KeyPage_FieldGridKeys* a0, s32 a1);
bool f_DllField_0006B570(Unk_DllField_KeyPage_FieldGridKeys* a0, s32 a1, s32 a2);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
void f_DllField_0006C0E4(Unk_DllField_KeyPage_FieldGridKeys* a0, u32 a1);
void f_DllField_0006D650(Unk_DllField_KeyPage_FieldGridKeys* a0, u32 a1);
}
//! DllField:0x0005EBC8 f_DllField_0005EBC8
extern "C" u32 f_DllField_0005EBC8(Unk_Script* script, const s32* args) {
    Unk_DllField_ContextPart_FieldGridKeys* part = f_DllField_00001048()->unk_C;
    void* files = f_DllField_0008886C(part->unk_48);
    if (data_DllField_00142288.unk_4 == 0) {
        f_DllField_00000330(0, 0, 0);
    }
    Unk_DllField_Found* found = data_DllField_00142288.unk_4;
    void* team = part->unk_1C->unk_14;
    u32 all = 1;
    u32 count = f_DllField_00000B28(team);
    u32 row = 0;
    for (u32 i = 0; i < count; ++i) {
        if (!f_DllField_00000B38(f_DllField_00000B30(team, i), 2)) {
            if (!f_DllField_00001990(files, &found->unk_34[row])) {
                all = 0;
            }
            ++row;
        }
    }
    return all;
}
