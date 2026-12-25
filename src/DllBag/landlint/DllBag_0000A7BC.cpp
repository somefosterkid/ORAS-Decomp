//! DllBag:0x0000A7BC sub_DllBag_0000A7BC
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"

extern "C" u32 sub_DllBag_00000368(void *data, u32 item, u32 field);
extern "C" u16 *sub_DllBag_00000528(void *data, s32 pocket, s32 row);
extern "C" const u16 *sub_DllBag_000005F8(void *data);
extern "C" u16 *sub_DllBag_00000600(void *data, u32 pocket, u32 item);
extern "C" s32 sub_DllBag_00000728(void *list);

static __forceinline u16 *Free(Unk_DllBag_vtable_00015C68 *self, Unk_DllBag_MainSystemEnv &env, Unk_DllBag_MainSystemView *view, s32 row) {
    u16 item = sub_DllBag_000005F8(self->m_8.m_0->m_34)[row];
    return sub_DllBag_00000600(env.m_0->m_30, sub_DllBag_00000368(view->m_10, item, 0xB), item);
}

static __forceinline u16 *Entry(Unk_DllBag_vtable_00015C68 *self, s32 row) {
    Unk_DllBag_MainSystemEnv &env = self->m_8;
    s32 &pocket = self->m_8.m_34;
    Unk_DllBag_MainSystemView *view = self->m_58;
    if (pocket != 5) {
        return sub_DllBag_00000528(env.m_0->m_30, pocket, row);
    }
    return Free(self, env, view, row);
}

extern "C" u16 *sub_DllBag_0000A7BC(Unk_DllBag_vtable_00015C68 *self) {
    return Entry(self, sub_DllBag_00000728(self->m_58->m_14));
}
