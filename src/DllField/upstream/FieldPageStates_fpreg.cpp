//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPageStates.cpp
#include "types.h"
#include "DllBattle/Btl_TargetSelect.h"

// Steps of pages that move from state to state.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"
#include "DllField/upstream/FieldPageStates.h"

class Unk_DllField_Vt8b_FieldPageStates;
struct Unk_DllField_Text16;
struct Unk_DllField_Param38;
struct Unk_DllField_RowC;

extern "C" {
void* f_DllField_00000228(void* a0);
void f_DllField_000002E0(void* a0, void* a1);
void* f_DllField_00000410(void* a0, u32 a1);
u32 f_DllField_00000418(void* a0);
void f_DllField_00000420(u32 a0, u32 a1, u32 a2);
u32 f_DllField_00000428();
void f_DllField_00000430(void* a0, void* a1, u32 a2);
void* f_DllField_00000438(void* a0);
void* f_DllField_000005C8(void* a0);
void f_DllField_00000810(u32 a0);
void f_DllField_00000880(void* a0);
void f_DllField_00003AF0(void* a0, u32 a1);
void f_DllField_00003D80(void* a0, const Unk_DllField_Text16& a1, u32 a2, u32 a3, u32 a4);
void f_DllField_00005148(u32 a0);
void f_DllField_00005438(void* a0, const Unk_DllField_Text16& a1, u32 a2, u32 a3);
void f_DllField_00005470(void* a0, const Unk_DllField_Text16& a1, u32 a2, u32 a3);
u32 f_DllField_00070664(void* a0);
u32 f_DllField_000706AC(void* a0);
bool f_DllField_00070880(void* a0);
void f_DllField_000BD5B8(void* a0);
u8 f_DllField_000BD6E0(void* a0);
void f_DllField_000BF058(void* a0);
u8 f_DllField_000BF180(void* a0);
}

extern const Unk_DllField_RowC* data_DllField_00142168[];
extern const u32 data_DllField_000F3FC4[];
extern const Unk_DllField_RowC* data_DllField_00142154[];
extern const u32 data_DllField_000F3FB0[];
extern const u32* data_DllField_001423B0[8];
extern const u8 data_DllField_000F346C[][3];
extern const u32 data_DllField_000FCD84[];
extern const Unk_DllField_Text16 data_DllField_000FCD9C;
extern const u32 data_DllField_000FD3B8[][10];
extern const u32 data_DllField_000FD430[][10];
extern const u32 data_DllField_000FD598[][10];
extern const u32 data_DllField_000FD750[3];
extern u8 data_DllField_0014244C[3];
extern const Unk_DllField_Text16 data_DllField_000FD0E8[][10];
extern const u32 data_DllField_000FAB48[4];

static void SendC(Unk_DllField_PageA* page, u32 on) {
    if (page->unk_64 != 0) {
        void* store = f_DllField_000005C8(page->unk_60);
        f_DllField_00005470(store, page->unk_44->vf0(), page->unk_44->vf10(), on);
        f_DllField_00003AF0(page->unk_24, 1);
        f_DllField_00000880(page->unk_64);
    }
}

static u8 WaitB(Unk_DllField_PageA* page) {
    if (f_DllField_00070880(page)) {
        return 2;
    }
    f_DllField_00000810(1);
    return 3;
}

static u8 StartC1(Unk_DllField_PageA* page) {
    if (!f_DllField_00070880(page)) {
        if (!page->unk_28->pad_11[3]) {
            f_DllField_00000810(1);
            return 3;
        }
        f_DllField_000BF058(page);
        return 1;
    }
    return 0;
}

//! DllField:0x000BF71C f_DllField_000BF71C
extern "C" u32 f_DllField_000BF71C(Unk_DllField_PageA* a0) {
    switch (a0->unk_50) {
    case 0:
        a0->unk_50 = StartC1(a0);
        break;
    case 1:
        a0->unk_50 = f_DllField_000BF180(a0);
        break;
    case 2:
        a0->unk_50 = WaitB(a0);
        break;
    }
    if (a0->unk_50 == 4) {
        return 0x5B;
    }
    if (a0->unk_50 == 3) {
        SendC(a0, 0);
        f_DllField_00005148(1);
        return 0x59;
    }
    return 0;
}
