//! 0x003FBB8C sub_main_003FBB8C
#include "types.h"
#include "main/Unk_main_struct_0010AE5C.h"
#include "main/Unk_main_struct_0010AE5C_C.h"
#include "main/Unk_main_struct_0010AE5C_C_48.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "Unk_KeyForward_00580400.h"
extern "C" s32 sub_main_0019C4F0(s32);


extern Unk_main_struct_0010AE5C *data_005F46FC;

extern "C" void sub_main_003FBB8C(void) {
    Unk_main_struct_0010AE5C_C_48 *temp_r0;

    if (data_005F46FC == 0) {
        sub_00126174(0, 0, 0);
    }
    temp_r0 = data_005F46FC->m_c->m_48;
    if (temp_r0 != 0) {
        sub_main_0019C4F0(temp_r0->m_10c);
    }
}
