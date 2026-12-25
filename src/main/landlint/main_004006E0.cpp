//! 0x004006E0 sub_main_004006E0
#include "types.h"
#include "main/Unk_main_struct_0010AE5C.h"
#include "main/Unk_main_struct_0010AE5C_1C.h"
#include "Unk_GroupLists_004416FC.h"
#include "proto/sub_main_0015EBE0.h"

extern Unk_main_struct_0010AE5C *data_005F46FC;

extern "C" void sub_main_004006E0(void) {
    if (data_005F46FC == 0) {
        sub_00126174(0, 0, 0);
    }
    sub_main_0015EBE0(data_005F46FC->m_1c->m_10, 0x1000);
}
