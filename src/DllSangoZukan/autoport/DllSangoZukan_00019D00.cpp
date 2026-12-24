//@flags: fpreg
#include "types.h"
#include "DllSangoZukan/Unk_ZukanPair.h"
#include "proto/sub_DllSangoZukan_00000490.h"
#include "proto/sub_DllSangoZukan_00000B20.h"
struct Unk_DllBattle_Obj8;
extern "C" s32 sub_DllSangoZukan_00000488(ZukanModeScreen *, int, int);
extern "C" s32 sub_DllSangoZukan_00000748(ZukanModeScreen *, int);
extern "C" s32 sub_DllSangoZukan_00000750(ZukanModeScreen *, int, int);
extern "C" s32 sub_DllSangoZukan_00000BE0(ZukanModeScreen *, s32, void *, Unk_DllBattle_Obj8 *, ZukanPairEntry *, u32);
extern "C" s32 sub_DllSangoZukan_00000BE8(ZukanModeScreen *, int);
extern "C" s32 sub_DllSangoZukan_00000BF0(ZukanModeScreen *, u8 *);
extern "C" s32 sub_DllSangoZukan_00000BF8(ZukanModeScreen *, u32, s32, u32);
extern "C" s32 sub_DllSangoZukan_00000C00(ZukanModeScreen *, int);
extern "C" s32 sub_DllSangoZukan_00000C08(ZukanModeScreen *, int, int);
extern "C" s32 sub_DllSangoZukan_00000C10(s32 *, s32, int);
extern "C" s32 sub_DllSangoZukan_00000C18(s32 *, s32, int);
extern "C" ZukanPairEntry *sub_DllSangoZukan_0001633C(ZukanModeScreen *, u32 *);

//! DllSangoZukan:0x00019D00 sub_DllSangoZukan_00019D00
extern "C" void sub_DllSangoZukan_00019D00(ZukanModeScreen *arg0, void *arg1, u8 arg2, Unk_DllBattle_Obj8 *arg3) {
    u32 cnt;
    if (arg0->m_mode != arg2) {
        arg0->m_mode = arg2;
        ZukanPairEntry *list = sub_DllSangoZukan_0001633C(arg0, &cnt);
        sub_DllSangoZukan_00000BE0(arg0, arg0->m_88, arg1, arg3, list, cnt);
        sub_DllSangoZukan_00000BE8(arg0, 1);
        sub_DllSangoZukan_00000BF0(arg0, arg0->m_d4);
        for (u32 i = 0; i < cnt; i++) {
            for (u32 j = 0; j < 7; j++) {
                if (data_DllSangoZukan_0002F3D8[j].m_id == list[i].m_id) {
                    sub_DllSangoZukan_00000BF8(arg0, data_DllSangoZukan_0002F3D8[j].m_id,
                                               data_DllSangoZukan_0002F3D8[j].m_arg,
                                               data_DllSangoZukan_0002F3D8[j].m_flag);
                    break;
                }
            }
        }
        sub_DllSangoZukan_00000C00(arg0, 1);
        switch (arg0->m_mode) {
        default:
            break;
        case 2:
            sub_DllSangoZukan_00000C08(arg0, 0x25, 1);
            sub_DllSangoZukan_00000C08(arg0, 0x26, 0);
            sub_DllSangoZukan_00000BF8(arg0, 0x25, 0x10, 0);
            break;
        case 3:
            sub_DllSangoZukan_00000C08(arg0, 0x25, 0);
            sub_DllSangoZukan_00000C08(arg0, 0x26, 1);
            sub_DllSangoZukan_00000BF8(arg0, 0x26, 0x10, 0);
            return;
        case 4:
            sub_DllSangoZukan_00000C00(arg0, 0);
            sub_DllSangoZukan_00000490(arg0, 0xF, 0);
            sub_DllSangoZukan_00000B20(arg0, 0xF, 0);
            arg0->m_f0 = 0;
            return;
        case 5:
            sub_DllSangoZukan_00000C08(arg0, 0x25, 0);
            sub_DllSangoZukan_00000BF8(arg0, 0x25, 0x1000, 0);
            return;
        case 7:
            sub_DllSangoZukan_00000C08(arg0, 0x25, 1);
            sub_DllSangoZukan_00000B20(arg0, 0x25, 0);
            sub_DllSangoZukan_00000490(arg0, 0x25, 0);
            /* fallthrough */
        case 0:
        case 6:
        case 17:
            sub_DllSangoZukan_00000C00(arg0, 0);
            return;
        case 11:
            arg0->m_e4 = 0x1A;
            sub_DllSangoZukan_00000488(arg0, 0x1A, 0);
            sub_DllSangoZukan_00000750(arg0, 0x1A, 1);
            return;
        case 12:
            arg0->m_e4 = 0x1B;
            sub_DllSangoZukan_00000488(arg0, 0x1B, 0);
            sub_DllSangoZukan_00000750(arg0, 0x1B, 1);
            return;
        case 13:
            arg0->m_e4 = 0x1C;
            sub_DllSangoZukan_00000488(arg0, 0x1C, 0);
            sub_DllSangoZukan_00000750(arg0, 0x1C, 1);
            return;
        case 15:
            sub_DllSangoZukan_00000C10(arg0->m_obj10, sub_DllSangoZukan_00000748(arg0, 0x1D), 2);
            sub_DllSangoZukan_00000C18(arg0->m_obj10, sub_DllSangoZukan_00000748(arg0, 0x1D), 0);
            return;
        }
    }
}
