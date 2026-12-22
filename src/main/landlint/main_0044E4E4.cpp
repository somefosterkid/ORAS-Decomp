//! 0x0044E4E4 sub_main_0044E4E4
#include "types.h"
#include "main/Unk_main_struct_0044E4E4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0044D4FC(u32, int);
extern "C" s32 sub_main_0044E60C(int);
#include "proto/sub_main_0044FC88.h"
extern "C" s32 sub_main_0044FD40(u32, int, int);
extern "C" s32 sub_main_00450230(int, u32, int);
extern "C" s32 sub_main_004505D4(int, int);






extern "C" void sub_0044E60C(int, int);
extern "C" s32 sub_main_0044E4E4(s32 rc_q0, Unk_main_struct_0044E4E4 *arg1) {
    u32 id = arg1->m_4;
    if (id < 0x0EC00000U) {
        if (id != 0) {
            switch (arg1->m_8) {
            case 0:
            case 1:
                sub_main_0044FC88(id, 0, -1, 0);
                break;
            case 2:
                if (sub_main_0044D4FC(id, -1) != 0) {
                    sub_main_0044FC88(arg1->m_4, 0, -1, 0);
                }
                break;
            case 3:
                sub_main_0044FD40(id, 0, -1);
                break;
            case 4:
                return sub_main_0044D4FC(id, -1);
            }
        }
    } else {
        switch (arg1->m_8) {
        case 0:
        case 1:
            sub_main_00450230(0, id, 0);
            break;
        case 2:
            if (sub_main_0044E60C(0) != 0) {
                sub_main_00450230(0, arg1->m_4, 0);
            }
            break;
        case 3:
            sub_main_004505D4(0, 0);
            break;
        case 4:
            return sub_main_0044E60C(0);
        }
    }
    return 0;
}
