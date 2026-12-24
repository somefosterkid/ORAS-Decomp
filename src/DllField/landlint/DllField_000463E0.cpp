//! DllField:0x000463E0 sub_DllField_000463E0
#include "types.h"
#include "DllField/FieldEvActor.h"
#include "DllField/Unk_DllField_struct_0003B140.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllField_struct_0003B140_0;
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_DllField_00000BD0.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00082534.h"



extern "C" s32 sub_DllField_000463E0(Unk_DllField_struct_0003B140 *arg0) {
    FieldEvActor *temp_r0;

    temp_r0 = (FieldEvActor *)sub_DllField_00000BD0(arg0->m_0);
    FieldEvActor *temp_r0_s = temp_r0;
    if (temp_r0 != 0) {
        s32 const &c0 = 4; temp_r0->m_1e4 = c0;
        s8 const &c1 = 1; temp_r0_s->m_1e0 = c1;
    }
    sub_DllField_00082534((u8 *)arg0, arg0->m_a, 4, 9);
    sub_DllField_00001F00(arg0->m_0, 0xA1);
    return 1;
}
