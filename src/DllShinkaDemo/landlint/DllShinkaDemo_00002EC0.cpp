//! DllShinkaDemo:0x00002EC0 sub_DllShinkaDemo_00002EC0
#include "types.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_struct_00001BEC.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllShinkaDemo_00000560(void);
extern "C" s32 sub_DllShinkaDemo_000005E0(int, int, int, int);
#include "proto/sub_DllShinkaDemo_00001FE8.h"



extern "C" void sub_DllShinkaDemo_00002EC0(Unk_DllShinkaDemo_struct_00001BEC *arg0) {
    s32 temp_r0;

    temp_r0 = arg0->m_18;
    switch (temp_r0) {
    case 0:
        sub_DllShinkaDemo_000005E0(2, 0, 8, 0);
        arg0->m_18 = (s32) ((arg0->m_18 + 1));
        /* fall through */
    case 1:
        if (sub_DllShinkaDemo_00000560() != 0) {
            sub_DllShinkaDemo_00001FE8((u8 *)arg0);
        }
        break;
    }
}
