//@flags: O2
//! 0x0018BEE4 _ZN24Unk_main_vtable_005DA894C1ERKS_
#include "types.h"
#include "Unk_main_vtable_005DA894.h"
#include "main/sub_main_001003E8.h"
#include "main/sub_main_001003CC.h"
#include "rw/GameAlloc.h"

Unk_main_vtable_005DA894::Unk_main_vtable_005DA894(const Unk_main_vtable_005DA894& other) {
    s16* text = other.field_4;
    if (text == 0) {
        field_4 = 0;
    } else {
        s32 size = sub_main_001003E8(text) + 1;
        Unk_main_StringBlock_005DA894* block = static_cast<Unk_main_StringBlock_005DA894*>(sub_main_00184910(size * sizeof(s16) + sizeof(s32)));
        s16* copy = block->m_text;
        block->m_size = size;
        field_4 = copy;
        sub_main_001003CC(copy, text);
    }
}
