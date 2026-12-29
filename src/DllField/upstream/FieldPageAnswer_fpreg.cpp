//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPageAnswer.cpp
#include "types.h"
#include "DllField/upstream/FieldPageAnswer.h"
//! DllField:0x000B8F60 f_DllField_000B8F60
extern "C" void f_DllField_000B8F60(Unk_AtB8F60* a0, u32 a1) {
    if (a1 != 3) {
        return;
    }
    void* heap = f_DllField_00000278(0xED);
    void* heapB = f_DllField_00000278(0xEE);
    Unk_DllField_InfoB8* info = a0->unk_1C->unk_14;
    void* view = f_DllField_00000600(info->unk_24);
    void* old = f_DllField_000050C0(view);
    if (view != 0) {
        f_DllField_00005368(old, heap, 0x10);
    } else {
        f_DllField_00005370(info->unk_24, 4);
    }
    void* page = f_DllField_000001F8(0x45C, heapB);
    page = page != 0 ? f_DllField_00005378(page, heap, 4) : 0;
    f_DllField_00005380(page, 1);
    f_DllField_00005388(page, 1);
    f_DllField_00005390(page);
    f_DllField_00005398(1);
    u32 answer = f_DllField_000053A0(page);
    u8* place = info->unk_1C->unk_0->m_129A0;
    if (answer == 0x14) {
        f_DllField_000053B8(place);
        a0->unk_55 = 1;
    } else if (answer == 0x15) {
        f_DllField_000053C0(place);
        a0->unk_55 = 2;
    } else {
        a0->unk_55 = 3;
    }
    if (page != 0) {
        f_DllField_00000240(f_DllField_000053A8(page));
    }
    if (view != 0) {
        f_DllField_000053B0(old);
    } else {
        f_DllField_000053C8(info->unk_24, 4);
    }
}
