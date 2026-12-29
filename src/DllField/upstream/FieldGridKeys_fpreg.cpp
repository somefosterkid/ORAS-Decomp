//@flags: fpreg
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

static void* NewList(Unk_DllField_KeyPage_FieldGridKeys* page, u8* save) {
    void* memory = f_DllField_000001F8(0x38, page->unk_38);
    return memory != 0 ? f_DllField_000057C8(memory, data_DllField_000F9958, 6, page->unk_38, static_cast<u8>(f_DllField_00000F28(save, page->unk_82)), 1) : 0;
}
//! DllField:0x00073A60 f_DllField_00073A60
extern "C" void f_DllField_00073A60(Unk_DllField_Loads* loads, u32 id, u32 kind) {
    for (u32 i = 0; i < 7; ++i) {
        if (loads->unk_C[i].unk_0 == id && loads->unk_C[i].unk_4 == kind) {
            if (loads->unk_C[i].unk_10 != -1) {
                f_DllField_00001360(loads->unk_4->unk_0, loads->unk_C[i].unk_10);
                loads->unk_C[i].unk_10 = -1;
            }
            if (loads->unk_C[i].unk_8 != 0) {
                f_DllField_000002D8(loads->unk_C[i].unk_8);
                loads->unk_C[i].unk_8 = 0;
                f_DllField_00001998(f_DllField_000004F0(loads->unk_8->unk_14), loads->unk_C[i].unk_0);
            }
            loads->unk_C[i].unk_0 = -1;
            return;
        }
    }
}

//! DllField:0x00073AF8 f_DllField_00073AF8
extern "C" bool f_DllField_00073AF8(Unk_DllField_Loads* loads, u32 id, u32 kind) {
    void* files = f_DllField_000004F0(loads->unk_8->unk_14);
    for (u32 i = 0; i < 7; ++i) {
        if (loads->unk_C[i].unk_0 == id && loads->unk_C[i].unk_4 == kind) {
            if (f_DllField_00001990(files, &loads->unk_C[i].unk_8) || f_DllField_00003B38(files, &loads->unk_C[i].unk_8)) {
                break;
            }
            return true;
        }
    }
    return false;
}

//! DllField:0x000CE398 f_DllField_000CE398
extern "C" u32 f_DllField_000CE398(Unk_DllField_KeyPage_FieldGridKeys* page) {
    u8* save = page->unk_1C->unk_60->unk_1C->unk_0->m_16AB8;
    page->unk_78 = NewList(page, save);
    for (s32 i = f_DllField_00004338(save); i < 6; ++i) {
        f_DllField_000057D0(page->unk_78, i, 0);
    }
    f_DllField_000003A0(page->unk_110, 1);
    f_DllField_00000478(page->unk_110, page->unk_70, data_DllField_000F9988[page->unk_82].unk_8);
    page->unk_83 = 0;
    return 0x2C;
}
