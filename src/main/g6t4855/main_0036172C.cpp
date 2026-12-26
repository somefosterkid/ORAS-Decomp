//! 0x0036172C sub_main_0036172C
#include "types.h"
#include "Unk_main_small_00353EDC.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_0036172C.h"

extern "C" Unk_main_vtable_005DE3BC *sub_main_0036172C(Unk_main_vtable_005DCC80_Target *system, s32 index) {
    Unk_main_vtable_005DE3BC **texts = system->m_4;
    if (static_cast<u32>(index) < 2U) {
        if (texts[index] == 0) {
            sub_00126174(0, 0, 0);
        }
        return texts[index];
    }
    sub_00126174(0, 0, 0);
    return *texts;
}
