//! DllField:0x0004D1F8 sub_DllField_0004D1F8
#include "types.h"
#include "DllField/FieldSmall.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "HeapNew.h"
#include "DllField/sub_DllField_00002308.h"
#include "DllField/Unk_DllField_CmdArgs.h"
#include "DllField/sub_DllField_000022E8.h"
#include "DllField/sub_DllField_000022F0.h"
#include "DllField/sub_DllField_000022F8.h"
#include "DllField/sub_DllField_00002440.h"
#include "DllField/sub_DllField_00002448.h"
#include "DllField/sub_DllField_00002318.h"
static __forceinline bool IsName(char *name, const char *s) {
    return sub_DllField_00002308(name, s) == 0;
}
extern "C" u32 sub_DllField_0004D1F8(FieldScriptCtx *ctx, const Unk_DllField_MenuArgs_0004D1F8 *args) {
    void *text = 0;
    sub_DllField_000022E8(ctx, args->m_4, &text);
    char name[8];
    sub_DllField_000022F0(name, text, 0, 8);
    Unk_DllField_EffectWork *game = sub_DllField_00001048();
    Unk_sub_main_003FDC98_Arg0 menu;
    sub_DllField_000022F8(&menu, sub_DllField_00000278(8), reinterpret_cast<Unk_sub_main_003FDC98_Arg2 *>(game->m_sys0C), 0);
    s32 value = 1;
    if (!IsName(name, "zen") && IsName(name, "chi")) {
        value = 0;
    }
    if (args->m_8 != 1) {
        u32 result = sub_DllField_00002440(&menu, value);
        sub_DllField_00002318(&menu);
        return result;
    }
    u32 result = sub_DllField_00002448(&menu, value);
    sub_DllField_00002318(&menu);
    return result;
}
