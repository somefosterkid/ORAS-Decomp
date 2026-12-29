//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000BB914.cpp
#include "DllField/upstream/f_DllField_000BB914.h"

extern "C" {
void* memset(void*, int, unsigned int);
void* f_DllField_000005C8(void* a0);
void f_DllField_00000810(u32 a0);
void f_DllField_00000880(void* a0);
void f_DllField_00003AF0(void* a0, u32 a1);
Unk_DllField_Vt8b_f_DllField_000BB914* f_DllField_00003C78(void* a0, Unk_DllField_Param38_f_DllField_000BB914* a1);
bool f_DllField_000053D0(void* a0);
bool f_DllField_00005468(void* a0);
void f_DllField_00005470(void* a0, const Unk_DllField_Text16_f_DllField_000BB914& a1, u32 a2, u32 a3);
bool f_DllField_00070880(void* a0);
void f_DllField_000708C4(void* a0, void* a1);
u8 f_DllField_000BB634(void* a0);
}

static void Send(Unk_DllField_PageA_f_DllField_000BB914* page, u32 on) {
    if (page->unk_64 != 0) {
        void* store = f_DllField_000005C8(page->unk_60);
        f_DllField_00005470(store, page->unk_44->vf0(), page->unk_44->vf10(), on);
        f_DllField_00003AF0(page->unk_24, 1);
        f_DllField_00000880(page->unk_64);
    }
}

static void Open(Unk_DllField_PageA_f_DllField_000BB914* page) {
    Unk_DllField_Param38_f_DllField_000BB914* param = page->unk_28;
    memset(param, 0, sizeof(Unk_DllField_Param38_f_DllField_000BB914));
    param->unk_4 = page->unk_2C;
    param->unk_8 = page->unk_58;
    param->unk_C = page->unk_5C;
    param->unk_10 = 3;
    param->unk_28 = 0x14C;
    param->unk_2C = 0;
    param->unk_2D = 0;
    f_DllField_000708C4(page, &page->unk_20);
    page->unk_20 = f_DllField_00003C78(page->unk_1C, param);
    page->unk_20->vf8(page->unk_1C);
}

static u8 Start(Unk_DllField_PageA_f_DllField_000BB914* page) {
    if (!f_DllField_00070880(page)) {
        void* store = f_DllField_000005C8(page->unk_60);
        if (page->unk_28->unk_19 != 0) {
            if (f_DllField_00005468(store) && f_DllField_000053D0(store)) {
                Open(page);
                return 2;
            }
            return 4;
        }
        f_DllField_00000810(1);
        return 3;
    }
    return 1;
}

//! DllField:0x000BB914 f_DllField_000BB914
extern "C" u32 f_DllField_000BB914(Unk_DllField_PageA_f_DllField_000BB914* a0) {
    switch (a0->unk_50) {
    case 0:
        a0->unk_50 = f_DllField_000BB634(a0);
        break;
    case 1:
        a0->unk_50 = Start(a0);
        break;
    case 2:
        a0->unk_50 = f_DllField_00070880(a0) ? 2 : 3;
        break;
    }
    if (a0->unk_50 == 4) {
        return 0x5C;
    }
    if (a0->unk_50 == 3) {
        Send(a0, 0);
        return 0x59;
    }
    return 0;
}
