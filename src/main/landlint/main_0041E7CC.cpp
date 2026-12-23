//! 0x0041E7CC sub_main_0041E7CC
#include "types.h"
#include "main/Unk_main_struct_0041E7CC.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_main_struct_0033DB88_5C_2C_0;
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "Unk_MainState.h"
extern "C" s32 sub_main_0011C98C(Unk_main_struct_0033DB88_5C_2C_0 *, int, int);


extern "C" s32 sub_main_0041E7CC(Unk_main_struct_0041E7CC *arg0) {
    Unk_main_struct_0033DB88_5C_2C_0 *temp_r0;

    temp_r0 = arg0->m_4;
    if (temp_r0 != 0) {
        return sub_main_0011C98C(temp_r0, 0x5C, 0);
    }
    sub_00126174(0, 0, 0);
    return 0;
}
