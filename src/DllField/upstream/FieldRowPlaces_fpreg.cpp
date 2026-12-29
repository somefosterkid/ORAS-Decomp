//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldRowPlaces.cpp
#include "types.h"

// The places of six rows and one cell of a board.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"
#include "DllField/upstream/FieldRowPlaces.h"

struct Unk_DllField_Motion_FieldRowPlaces;
struct Unk_DllField_Key16;
struct Unk_DllField_Pane28;
struct Unk_DllField_Row12;
struct Unk_DllField_Row18;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
u32 f_DllField_00000F28(void* a0, u8 a1);
Unk_DllField_Pane28* f_DllField_00001300(void* a0, u32 a1);
u32 f_DllField_000026C8(void* a0, u8 a1);
void f_DllField_00004400(void* a0, u32 a1, u32 a2, f32* a3);
void f_DllField_00004408(void* a0, u32 a1, u32 a2, f32* a3);
void f_DllField_0006D1EC(void* a0, void* a1, u32 a2, u32 a3);
}

extern const Unk_DllField_Row12 data_DllField_000F1428[];
extern const Unk_DllField_Row18 data_DllField_000F9988[];
extern const u32 data_DllField_000FD90C[][7];
extern const u32 data_DllField_000FD004[];
extern const u32 data_DllField_000FD00C[][7];
extern const u32 data_DllField_000F407C[];
extern const u32 data_DllField_000F409C[];
extern const u8 data_DllField_000F7580[];

static void ShowRow(Unk_At7EC60* a0, u32 pane, u32 on) {
    f_DllField_0006D1EC(a0, a0->unk_70, pane, on);
}

//! DllField:0x0007EC60 f_DllField_0007EC60
extern "C" void f_DllField_0007EC60(Unk_At7EC60* a0) {
    u8* save = a0->unk_1C->unk_60->unk_1C->unk_0->m_16AB8;
    for (s32 i = 0; i < 6; i++) {
        if (f_DllField_000026C8(save, i)) {
            Vec3 place = f_DllField_00001300(a0->unk_70, data_DllField_000F9988[f_DllField_00000F28(save, i)].unk_4)->unk_28;
            f_DllField_00001300(a0->unk_70, data_DllField_000F9988[i].unk_0)->Place(place);
            f_DllField_0006D1EC(a0, a0->unk_70, data_DllField_000F9988[i].unk_0, 1);
        } else {
            f_DllField_0006D1EC(a0, a0->unk_70, data_DllField_000F9988[i].unk_0, 0);
        }
    }
    if (a0->unk_80 == 2 || a0->unk_80 == 3 || a0->unk_80 == 1) {
        ShowRow(a0, 0xAA, 1);
    } else {
        ShowRow(a0, 0xAA, 0);
    }
}

//! DllField:0x00085860 f_DllField_00085860
extern "C" void f_DllField_00085860(Unk_At85860* a0, s32 a1, s32 a2, bool a3) {
    if (a0->unk_210) {
        return;
    }
    s32 place = a1 + a2 * 40;
    s32 row = place / 200;
    s32 rest = place % 200;
    s32 line = rest / 4 + 1;
    s32 cell = rest % 4;
    f32 cells[4];
    for (s32 i = 0; i < 2; i++) {
        if (a0->unk_1C0[i][row] == -1) {
            continue;
        }
        if (row < 8 && a0->unk_1C0[i][row] < a0->unk_17C && line + 0x1F <= 0x58) {
            f_DllField_00004400(a0, a0->unk_1C0[i][row], line + 0x1F, cells);
            cells[cell] = a3 ? 1.0f : 0.0f;
            f_DllField_00004408(a0, a0->unk_1C0[i][row], line + 0x1F, cells);
        } else {
            f_DllField_00000330(0, 0, 0);
        }
    }
}
