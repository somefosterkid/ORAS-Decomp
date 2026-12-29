// from lovinitvernon/oras-decomp (CC0), src/DllPokeList/unsorted/OperatorButtons.cpp
#include "DllPokeList/upstream/Operator.h"
#include "DllPokeList/upstream/OperatorButtons.h"

extern const Unk_DllPokeList_ButtonLayout data_DllPokeList_00011568[];
extern const Unk_DllPokeList_ButtonLayout data_DllPokeList_00011668[];
extern const Unk_DllPokeList_ButtonLayout data_DllPokeList_00011528[];
extern const Unk_DllPokeList_ButtonLayout data_DllPokeList_000115A8[];
extern const Unk_DllPokeList_ButtonLayout data_DllPokeList_000116A8[];
extern const Unk_DllPokeList_ButtonLayout data_DllPokeList_000115E8[];
extern const Unk_DllPokeList_ButtonLayout data_DllPokeList_00011628[];

void* f_DllPokeList_000001AC(u32 size, void* heap);
Unk_ListButtons* f_DllPokeList_0000045C(void* memory, const Unk_DllPokeList_ButtonLayout* layouts, u32 count, void* heap, u32 a, u32 b);

static void MakeButtons(Unk_ListOperator* self, void* heap, const Unk_DllPokeList_ButtonLayout* layouts) {
    if (self->m_buttons == 0) {
        void* memory = f_DllPokeList_000001AC(0x38, heap);
        self->m_buttons = memory != 0 ? f_DllPokeList_0000045C(memory, layouts, 8, heap, 0, 1) : 0;
    }
}
//! DllPokeList:0x00003510 f_DllPokeList_00003510
void f_DllPokeList_00003510(Unk_ListOperator* self, void* heap) {
    const Unk_DllPokeList_ButtonLayout* layouts = self->m_state->unk_28 ? data_DllPokeList_000115E8 : data_DllPokeList_00011628;
    self->m_heap = heap;
    MakeButtons(self, heap, layouts);
}
