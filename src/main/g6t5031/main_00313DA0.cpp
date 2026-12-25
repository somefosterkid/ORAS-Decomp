//! 0x00313DA0 sub_main_00313DA0
#include "types.h"
#include "main/Unk_g6t5031.h"

extern "C" void sub_main_00313DA0(void *, Unk_00313DA0_Visitor *visitor, nw::gfx::ResPtr<u8> *first, nw::gfx::ResPtr<u8> *last) {
    if (first != last) {
        visitor->vf3(first->Get());
        Unk_00313DA0_Visitor *again = visitor;
        nw::gfx::ResPtr<u8> *item = first;
        again->vf3(item);
    }
}
