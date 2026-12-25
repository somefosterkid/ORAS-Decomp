//@flags: fpreg
//! 0x004692B8 sub_main_004692B8
#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "main/Unk_main_PlayData.h"
#include "main/Unk_main_CueReader.h"
#include "proto/sub_main_0012FE30.h"
#include "proto/sub_main_0012FE04.h"
#include "main/sub_main_0012FD4C.h"
#include "main/sub_main_0012FD84.h"
static __forceinline s32 Sel(s32 flag, s32 t, s32 a, s32 b) { if (flag != 0) return 2; if (a == 0 && (t == 0x20 || t == 0x1D)) return 2; return b; }
extern "C" s32 sub_main_004692B8(Unk_main_vtable_005DE8D4 *arg0) {
    s32 state = sub_main_0012FE30(reinterpret_cast<Unk_main_CueReader *>(arg0));
    s32 type = sub_main_00153310(arg0);
    s32 flag = sub_main_004D3024(arg0, 2);
    s32 a = sub_main_0012FD4C(arg0);
    s32 b = sub_main_0012FD84(arg0);
    sub_main_0012FE04(reinterpret_cast<Unk_main_CueReader *>(arg0), state);
    return Sel(flag, type, a, b);
}
