//! 0x003B36F0 sub_main_003B36F0
#include "types.h"
#include <string.h>
#include "Unk_main_vtable_005DE8C4.h"
#include "main/PokeParaCoreData.h"
#include "proto/sub_main_0011F074.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_00168DCC.h"
#include "main/sub_main_003B36F0.h"

extern "C" void sub_main_003B36F0(Unk_main_vtable_005DE8C4 *accessor, const void *src) {
    if (src != 0) {
        if (accessor->m_8 == 0) {
            sub_main_0011F074(0, 0, 0);
        }
        memcpy(accessor->m_8, src, sizeof(PokeParaCoreData));
    }
    accessor->m_d = 0;
    accessor->m_c = 1;
    sub_main_00168E3C(accessor);
    sub_main_00168DCC(accessor);
}
