#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDPAGESTATES_B_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDPAGESTATES_B_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPageStates.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "DllField/upstream/FieldPageStates.h"

// Steps of pages that move from state to state.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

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

extern "C" void* memset(void*, int, unsigned int);

static void SendD(Unk_DllField_PageA* page, u32 on, u32 last) {
    if (page->unk_64 != 0) {
        void* store = f_DllField_000005C8(page->unk_60);
        f_DllField_00003D80(store, page->unk_3C->vf0(), page->unk_3C->vf10(), on, last);
        f_DllField_00003AF0(page->unk_24, 1);
        f_DllField_00000880(page->unk_64);
    }
}


struct Unk_DllField_Row28 {
    unsigned long long unk_0;
    u32 unk_8;
    u8 unk_C[0x1C];
};

struct Unk_DllField_At7A04 {
    u8 pad_0[0xB0];
    void* unk_B0;
    u8 pad_B4[0x8];
    u8 unk_BC;
    u8 pad_BD[0x10B];
    Unk_DllField_Row28 unk_1C8[5];
};

#endif
