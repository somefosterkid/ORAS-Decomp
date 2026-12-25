//! 0x003B398C sub_main_003B398C
#include "types.h"
#include "main/PokeParaCoreData.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_00176E84.h"
#include "proto/sub_main_00168DCC.h"

extern "C" void sub_main_003B398C(Unk_main_vtable_005DE8C4 *accessor, u16 value) {
    sub_main_00168E3C(accessor);
    PokeParaBlockC *block = sub_main_00176E84(accessor, 1);
    for (s32 i = 4; i > 0; i--) {
        block->m_1c[i] = block->m_1c[i - 1];
    }
    block->m_1c[0] = value;
    sub_main_00168DCC(accessor);
}
