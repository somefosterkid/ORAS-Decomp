//! 0x004C058C sub_main_004C058C
#include "types.h"
#include "proto/sub_main_00176688.h"
#include "proto/sub_main_004BFD08.h"
#include "main/Unk_main_struct_004C0540.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_main_004C058C(Unk_main_struct_004C0540 *arg0) {
    if (sub_main_00176688(arg0->m_3c) != 0) {
        sub_main_004BFD08();
    }
}
