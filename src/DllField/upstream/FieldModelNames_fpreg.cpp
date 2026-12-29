//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldModelNames.cpp
#include "types.h"

// Every part of a model gets what is found under a name, and how a list with its rows is made ready.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"
#include "DllField/upstream/FieldModelNames.h"

struct Unk_DllField_NPair;

extern "C" {
void* f_DllField_000001F8(u32 a0, void* a1);
void* f_DllField_00000208(void* a0, Unk_DllField_NPair a1, void* a2, u32 a3, u32 a4);
void* f_DllField_00000280(void* a0, void* a1);
void f_DllField_00000288(void* a0, void* a1, void* a2, void* a3, void* a4);
void* f_DllField_00000290(void* a0, u32 a1, void* a2);
void f_DllField_000002B8(void* a0, u32 a1, void* a2);
void* f_DllField_000002C8(void* a0);
void* f_DllField_000004B0(u32 a0, void* a1);
u32 f_DllField_000018E8(void* a0);
void* f_DllField_00001A28(u32 a0, void* a1, u32 a2);
void f_DllField_00001A50(void* a0);
void f_DllField_00001A68(void* a0);
s32 f_DllField_000020A8(void* a0, u32 a1);
s32 f_DllField_000020B0(void* a0, u32 a1, const void* a2);
void f_DllField_000020B8(void* a0, u32 a1, s32 a2, void* a3);
void* f_DllField_000020C0(void* a0, u32 a1);
void f_DllField_000020C8(void* a0, void* a1, u32 a2);
void* f_DllField_000044F0(void* a0);
void* f_DllField_000044F8(void* a0);
void f_DllField_00004500(void* a0, void* a1, void* a2, u32 a3, u32 a4);
u32 f_DllField_00004508(void* a0);
}

extern const char data_DllField_000F7098[];

static void* TextR(void* made, void* const& heap) {
    return made != 0 ? f_DllField_00000280(made, heap) : 0;
}

static void* SetR(void* made) {
    return made != 0 ? f_DllField_000002C8(made) : 0;
}

static void* BigR(void* made) {
    return made != 0 ? f_DllField_000044F8(made) : 0;
}

static void* RowsR(void* made, const Unk_DllField_NPair& which, void* const& heap) {
    return made != 0 ? f_DllField_00000208(made, which, heap, 0, 5) : 0;
}

//! DllField:0x000886AC f_DllField_000886AC
extern "C" void f_DllField_000886AC(Unk_At886AC* a0, void* a1, void* a2, const Unk_DllField_NTwo* a3, u32 a4, u32 a5) {
    a0->unk_3C = f_DllField_000044F0(a0);
    a0->unk_C = *a3;
    a0->unk_4 = a2;
    a0->unk_0 = a1;
    void* first = f_DllField_000001F8(0xC, a2);
    if (first != 0) {
        first = f_DllField_00000280(first, a2);
    }
    a0->unk_1C = a4;
    a0->unk_8 = first;
    a0->unk_2C = TextR(f_DllField_000001F8(0xC, a0->unk_0), a0->unk_0);
    void* third = f_DllField_000001F8(0xC, a0->unk_0);
    if (third != 0) {
        third = f_DllField_00000280(third, a2);
    }
    a0->unk_30 = third;
    a0->unk_40 = SetR(f_DllField_000001F8(0x18, a0->unk_0));
    f_DllField_00000288(a0->unk_40, a1, a2, a0->unk_2C, a0->unk_30);
    a0->unk_34 = BigR(f_DllField_000001F8(0x68, a0->unk_0));
    f_DllField_00004500(a0->unk_34, a0->unk_30, a0->unk_30, a5, 0);
    if ((s32)a0->unk_C.unk_8.unk_4 > -1) {
        a0->unk_50 = RowsR(f_DllField_00001A28(0x28, a0->unk_0, 1), a0->unk_C.unk_8, a0->unk_0);
        a0->unk_4C = f_DllField_00004508(a0->unk_50);
        a0->unk_48 = (void**)f_DllField_000004B0(a0->unk_4C * 4, a0->unk_0);
        for (u32 i = 0; i < a0->unk_4C; i++) {
            void* line = f_DllField_000001F8(0x10, a0->unk_0);
            if (line != 0) {
                line = f_DllField_00000290(line, 0x100, a0->unk_0);
            }
            a0->unk_48[i] = line;
            f_DllField_000002B8(a0->unk_50, i, line);
        }
    }
}
