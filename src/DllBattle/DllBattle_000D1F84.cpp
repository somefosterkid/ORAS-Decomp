//! DllBattle:0x000D1F84 sub_DllBattle_000D1F84
#include "types.h"
#include "DllBattle/BtlEventVar.h"
#include "proto/sub_DllBattle_000D1F84.h"

static __forceinline s32 HasEntry(BtlServer *server, u32 index) {
    if (index < 4U) {
        return server->m_83c[index].m_0 != 0;
    }
    sub_DllBattle_000003A8(0, 0, 0);
    return 0;
}
extern "C" s32 sub_DllBattle_000D1F84(BtlServerFlow *flow, u32 index) {
    return HasEntry(flow->m_4, index);
}
