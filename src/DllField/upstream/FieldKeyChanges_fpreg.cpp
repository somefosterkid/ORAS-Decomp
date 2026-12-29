//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldKeyChanges.cpp
#include "types.h"
#include "DllField/upstream/FieldKeyChanges.h"

// Changing the key page, picking a number and dropping a job.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_DllField_KeyPage;

struct Unk_DllField_StateCard;

struct Unk_DllField_Tasked;

extern const Unk_KeyStep data_DllField_000FA970[];

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
bool f_DllField_0006BABC(Unk_DllField_KeyPage* a0, u32 a1, u32 a2);
void f_DllField_0006CF78(Unk_DllField_KeyPage* a0, u32 a1, u32 a2, u32 a3, u32 a4);
void f_DllField_0006BA40(Unk_DllField_KeyPage* a0);
void f_DllField_00001280(void* a0, u32 a1);
void f_DllField_0006D1EC(Unk_DllField_KeyPage* a0, void* a1, u32 a2, u32 a3);
void f_DllField_0006B97C(Unk_DllField_KeyPage* a0);
void f_DllField_00003B10(u8* a0, u32 a1);
void f_DllField_00000BD0(Unk_DllField_Person_FieldKeyChanges* a0);
bool f_DllField_00005B68(Unk_DllField_Person_FieldKeyChanges* a0);
u32 f_DllField_000013C8(Unk_DllField_Person_FieldKeyChanges* a0);
bool f_DllField_00000D88(void* a0, u16 a1);
void f_DllField_00001AA0(Unk_DllField_Person_FieldKeyChanges* a0, u32 a1);
u32 f_DllField_00002238(Unk_DllField_Person_FieldKeyChanges* a0);
u32 f_DllField_00090648(void* a0, u32 a1, Unk_DllField_Person_FieldKeyChanges* a2);
void f_DllField_00003B18(void* a0);
void f_DllField_000CA430(Unk_DllField_KeyPage* a0);
void f_DllField_000D06FC(Unk_DllField_KeyPage* a0);
void f_DllField_000D019C(Unk_DllField_KeyPage* a0);
void* f_DllField_000050C0();
void f_DllField_000050C8(Unk_DllField_Job* a0);
void f_DllField_000050D0(void* a0);
void f_DllField_000050D8(Unk_DllField_Job* a0, u32 a1);
void f_DllField_000050E0(void* a0, u32 a1, u32 a2);
void* f_DllField_000005F8();
Unk_DllField_Game_FieldKeyChanges* f_DllField_00000608(void* a0);
}

extern "C" bool f_DllField_0008BEA4(Unk_DllField_Sounds* sounds, s32 id, u32 key);

static void ShowKey(Unk_DllField_KeyPage* page, u32 shown, u32 key) {
    f_DllField_0006D1EC(page, page->unk_70, key, shown);
}

static void SetPage(Unk_DllField_KeyPage* page, u8 next) {
    page->unk_80 = next;
}

//! DllField:0x0006B570 f_DllField_0006B570
extern "C" bool f_DllField_0006B570(Unk_DllField_KeyPage* page, u32 next, u32 way) {
    if (page->unk_80 != next && f_DllField_0006BABC(page, page->unk_80, 0)) {
    f_DllField_0006CF78(page, 1, page->unk_80, next, way);
    f_DllField_0006BA40(page);
    page->unk_C1 = way;
    page->unk_A0 = 3;
    SetPage(page, next);
    if (page->unk_80 == 8) {
        f_DllField_0006B97C(page);
    } else {
        f_DllField_00001280(page->unk_6C, 0);
        if (page->unk_80 < 4) {
            ShowKey(page, 1, 0x43);
        } else {
            ShowKey(page, 0, 0x43);
        }
    }
    f_DllField_00003B10(page->unk_1C->unk_60->unk_1C->unk_0->m_16AB8, page->unk_80);
    return true;

    }
    return false;
}
