//! 0x0032AC20 sub_main_0032AC20
#include "types.h"
#include "main/Unk_sub_main_0032AC20.h"
extern "C" u8 * sub_main_001F6628(const void *);

extern "C" __softfp u32 sub_main_0032A72C(Unk_sub_main_0032AC20_Arg0 *self, Unk_0032AC20_Handle **handle, s32 a2, s32 a3, Unk_0032AC20_Param *param, f32 a5);
extern "C" void sub_main_0032AF20(Unk_0032AC20_Info *info);
extern "C" void sub_main_0032EA78(Unk_0032AC20_Handle *handle, s32 a1);
extern "C" s32 sub_main_004BEBB0(void *a0, s32 id, Unk_0032AC20_Found *found);
extern "C" s32 sub_main_004BEC08(void *a0, s32 id);
extern "C" Unk_0032AC20_Param data_005B116C;
static __forceinline void Unk_0032AC20_Init(Unk_0032AC20_Param &param, Unk_sub_main_0032AC20_Arg0 *self, Unk_0032AC20_Info *info)
{
    param = data_005B116C;
    param.m_0 = self->m_5c;
    param.m_4 = &self->m_58;
    param.m_8 = self->m_5c;
    Unk_0032AC20_Info * info_in = info;
    param.m_c = info_in;
}
extern "C" __softfp u8 sub_main_0032AC20(Unk_sub_main_0032AC20_Arg0 *arg0, Unk_0032AC20_Handle **arg1, s32 arg2, s32 arg3, f32 arg4) {
    void *table;
    u32 result;
  Unk_sub_main_0032AC20_Arg0 * arg0_l = arg0;
  Unk_0032AC20_Handle ** arg1_l = arg1;
  s32 arg2_l = arg2;
  s32 arg3_l = arg3;
  f32 arg4_l = arg4;
    if (arg0_l->m_81 == 0) {
        return 0x10;
    }
    Unk_0032AC20_Info info;
    sub_main_0032AF20(&info);
    info.m_00 = arg0_l->m_68;
    info.m_0c = arg0_l->m_74;
    info.m_1c = arg0_l->m_64;
    if (arg0_l->m_60 != 0) {
        table = sub_main_001F6628(arg0_l->m_60);
        Unk_0032AC20_Found found;
        Unk_0032AC20_Found * arg5_2 = &found;
        if (sub_main_004BEBB0(table, arg2_l, arg5_2)) {
            info.m_18 = found.m_0;
            info.m_24 = found.m_4;
            info.m_29 = found.m_9;
            switch (found.m_8) {
            case 1:
                info.m_28 = 1;
                break;
            case 2:
                info.m_28 = 2;
                break;
            default:
                info.m_28 = 1;
                break;
            }
        }
        info.m_20 = sub_main_004BEC08(table, arg2_l);
    }
    Unk_0032AC20_Param param;
    Unk_0032AC20_Init(param, arg0_l, &info);
    Unk_sub_main_0032AC20_Arg0 * arg0_in = arg0_l;
    result = sub_main_0032A72C(arg0_in, arg1_l, arg2_l, arg3_l, &param, arg4_l);
    if (*arg1_l != 0) {
        sub_main_0032EA78(*arg1_l, 3);
    }
    return result;
}
