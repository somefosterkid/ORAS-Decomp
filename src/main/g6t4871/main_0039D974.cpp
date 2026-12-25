//! 0x0039D974 sub_main_0039D974
#include "types.h"
#include "main/sub_main_0039D974.h"

extern "C" void sub_main_0039D974(Unk_main_0039DE78Obj *obj, Unk_main_00395220Env *env, Unk_main_0039D3A8Src *src,
                                  const Unk_Rec12_0039D3A8 *rec, s32 a4, s32 flags) {
    if (sub_main_0039D3A8(obj, env, src, rec, a4) != 0) {
        sub_main_0039DBC4(obj, env, 0, flags);
    }
}
