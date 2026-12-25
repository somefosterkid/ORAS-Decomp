//@flags: fpreg
//! DllField:0x00095B54 sub_DllField_00095B54
#include "types.h"
#include "main/Unk_main_EventRequest.h"
#include "Unk_main_vtable_005D4744.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" u8 *sub_DllField_00001048(void);
static __forceinline Unk_main_EventManager *GetMgr(u8 *m48) { return M2C_FIELD(M2C_FIELD(m48, u8 **, 0x60), Unk_main_EventManager **, 0x18); }
extern "C" s32 sub_DllField_00095B54(s32 arg0, u8 *arg1) {
    bool flag = M2C_FIELD(arg1, s32 *, 4) != 0;
    u8 *ctx = M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC);
    void *extra = 0;
    u8 *m48 = M2C_FIELD(ctx, u8 **, 0x48);
    if (flag) {
        extra = M2C_FIELD(ctx, void **, 0x64);
    }
    Unk_main_EventManager *mgr = GetMgr(m48);
    Unk_main_vtable_005D4744 *event = new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005D4744(sub_main_0012BC9C(mgr));
    sub_main_00108D40(mgr, event);
    event->m_7c = extra;
    return 0;
}
