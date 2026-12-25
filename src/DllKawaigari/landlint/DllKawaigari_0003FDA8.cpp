//! DllKawaigari:0x0003FDA8 sub_DllKawaigari_0003FDA8
#include "types.h"
#include "Unk_DllKawaigari_Root.h"
#include "Unk_KawaigariEnv_28.h"
#include "DllKawaigari/sub_DllKawaigari_00000A90.h"
#include "DllKawaigari/sub_DllKawaigari_00000A88.h"
#include "DllKawaigari/sub_DllKawaigari_00000728.h"
#include "DllKawaigari/sub_DllKawaigari_00000B78.h"

extern "C" s32 sub_DllKawaigari_0003FDA8(void) {
    Unk_KawaigariEnv_28 *env;
    s32 result;
    env = data_DllKawaigari_0010CD64.m_48->m_28;
    if (env == 0) {
        return 0;
    }
    Unk_main_vtable_005DE8D4 *mon = sub_DllKawaigari_00000A90(env->m_18, sub_DllKawaigari_00000A88(env->m_18));
    if ((sub_DllKawaigari_00000728(mon) != 0) || (result = sub_DllKawaigari_00000B78(mon), (result != 0))) {
        result = 1;
    }
    return result;
}
