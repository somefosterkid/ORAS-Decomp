//! DllLangSelect:0x00000EC0 sub_DllLangSelect_00000EC0
#include "types.h"
#include "DllLangSelect/sub_DllLangSelect_00000280.h"
#include "DllLangSelect/sub_DllLangSelect_00000288.h"
#include "DllLangSelect/sub_DllLangSelect_00000290.h"
#include "DllLangSelect/sub_DllLangSelect_00000F54.h"

static __forceinline s32 Query(Unk_main_struct_0045D4D4 *obj, u8 &out) {
    u8 v;
    s32 ok = sub_DllLangSelect_00000288(obj, &v);
    if (ok != 0) out = v;
    return ok;
}
extern "C" s32 sub_DllLangSelect_00000EC0(Unk_DllLangSelect_Obj0EC0 *obj0EC0) {
    s32 zero = 0;
    Unk_main_struct_0045D4D4 *obj;
    Unk_DllLangSelect_Obj0EC0_18 *work;
    work = obj0EC0->m_18;
    { Unk_DllLangSelect_Obj0EC0_4 *obj0EC02 = obj0EC0->m_4; obj = obj0EC02->m_1c; }  // needed for the match
    switch (work->m_18) {
    case 0:
        sub_DllLangSelect_00000280(obj, obj0EC0->m_1c.m_4);
        work->m_18 = work->m_18 + 1;
        break;
    case 1: {
        u8 busy;
        if (Query(obj, busy) != 0) {
            if (busy != 0) {
                sub_DllLangSelect_00000290(0, 0, 0);
                break;
            }
                work->m_18 = zero;
                work->m_14 = zero;
                return sub_DllLangSelect_00000F54(obj0EC0);
        }
        break;
    }
    default:
        break;
    }
    return 3;
}
