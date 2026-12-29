//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00095F20.cpp
#include "DllField/upstream/f_DllField_00095F20.h"
#include "DllField/upstream/f_DllField_00095F20_classes.h"

extern "C" {
const Unk_DllField_QuestRow_f_DllField_00095F20* f_DllField_000037B8(void* a0, void* a1);
bool f_DllField_00002790(void* a0);
bool f_DllField_00000D88(void* a0, u32 a1);
void* f_DllField_000037C0(void* a0, u32 a1);
void f_DllField_000037C8(void* a0);
s32 f_DllField_00002888(void* a0, u32 a1, u32 a2, Unk_Heap* heap);
}
//! DllField:0x00095F20 f_DllField_00095F20
static bool IsLetter(const void* row) { return static_cast<const Unk_DllField_QuestRow_f_DllField_00095F20*>(row)->unk_0 == 0x2D6; }

static bool Has(Unk_SaveBox* save, u32 flag) { return f_DllField_00000D88(save->unk_0->unk_13140, flag); }

extern "C" s32 f_DllField_00095F20(Unk_PostGift* item) {
    const Unk_DllField_QuestRow_f_DllField_00095F20* row = f_DllField_000037B8(item->unk_C, item->unk_10);
    Unk_SaveBox* save = item->unk_8;
    void* bag = save->unk_0->unk_2D4;
    if (IsLetter(row) && f_DllField_00002790(save->unk_0->unk_27ED8) && !Has(save, 0xBC2) && !Has(save, 0xBC3)) {
        f_DllField_000037C8(f_DllField_000037C0(item->unk_8->unk_0->unk_13140, 0xBC2));
    }
    return f_DllField_00002888(bag, static_cast<u16>(row->unk_0), row->unk_8, item->unk_4);
}

