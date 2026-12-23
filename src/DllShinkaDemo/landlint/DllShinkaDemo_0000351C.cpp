//! DllShinkaDemo:0x0000351C sub_DllShinkaDemo_0000351C
#include "types.h"
#include "DllShinkaDemo/sub_DllShinkaDemo_00000488.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_struct_0000351C.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_struct_0000351C_0.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_this_00001FE8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllShinkaDemo_struct_0000351C_0_18;
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllShinkaDemo_00000490(Unk_DllShinkaDemo_struct_0000351C_0_18 *, int, int, int);
extern "C" s32 sub_DllShinkaDemo_000005D8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllShinkaDemo_00000770(Unk_DllShinkaDemo_struct_0000351C_0_18 *);
extern "C" s32 sub_DllShinkaDemo_00000778(Unk_DllShinkaDemo_struct_0000351C_0_18 *, int);
extern "C" s32 sub_DllShinkaDemo_00000780(Unk_DllShinkaDemo_struct_0000351C_0_18 *, s32, s32);
extern "C" s32 sub_DllShinkaDemo_00000788(Unk_DllShinkaDemo_struct_0000351C_0_18 *, s32);
extern "C" s32 sub_DllShinkaDemo_00000790(Unk_DllShinkaDemo_struct_0000351C_0_18 *, u8 *);
#include "proto/sub_DllShinkaDemo_00001FE8.h"









extern "C" void sub_DllShinkaDemo_0000351C(Unk_DllShinkaDemo_this_00001FE8 *arg0, Unk_DllShinkaDemo_struct_0000351C *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r7;
    u8 temp_r6;
    Unk_DllShinkaDemo_struct_0000351C_0 *temp_r4;

    temp_r0 = (*(s32 *)&arg0->m_18);
    switch (temp_r0) {                              /* irregular */
    case 1:
        if (sub_DllShinkaDemo_00000770(arg1->m_0->m_18) == 0) {
            sub_DllShinkaDemo_00001FE8(((u8 *)arg0));
            return;
        }
        return;
    case 0:
        temp_r6 = arg0->m_28;
        temp_r4 = arg1->m_0;
        temp_r7 = (*(s32 *)&arg0->m_24);
        if ((u32) temp_r6 >= 2U) {
            sub_DllShinkaDemo_000005D8(0, 0, 0);
        }
        sub_DllShinkaDemo_00000488(temp_r4->m_18, temp_r4->m_70[temp_r6], temp_r4->m_78);
        temp_r0_2 = sub_DllShinkaDemo_00000778(temp_r4->m_18, 1);
        sub_DllShinkaDemo_00000780(temp_r4->m_18, temp_r0_2, temp_r7);
        sub_DllShinkaDemo_00000788(temp_r4->m_18, temp_r0_2);
        sub_DllShinkaDemo_00000790(temp_r4->m_18, (u8 *)temp_r4);
        sub_DllShinkaDemo_00000490(temp_r4->m_18, 0, 0x1A, 1);
        sub_DllShinkaDemo_00000490(temp_r4->m_18, 0, 0x1C, 1);
        sub_DllShinkaDemo_00000490(temp_r4->m_18, 0, 0x23, 0);
        const int &k1 = 1;
        sub_DllShinkaDemo_00000490(temp_r4->m_18, 0, 0x1A, 1);
        sub_DllShinkaDemo_00000490(temp_r4->m_18, 0, 0x1C, k1);
        sub_DllShinkaDemo_00000490(temp_r4->m_18, 0, 0x20, k1);
        (*(s32 *)&arg0->m_18) = (s32) ((*(s32 *)&arg0->m_18) + 1);
        break;
    }
}
