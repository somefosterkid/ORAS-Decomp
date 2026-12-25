//! 0x002B47D0 sub_main_002B47D0
#include "types.h"
#include "main/RegexDfa.h"

extern "C" bool sub_main_002B47D0(RegexDfaState& state, RegexPool* pool, u32 size, s32 clear) {
    state.m_pool = pool;
    state.m_size = size;
    const u32 slots = (size + 15) >> 4;
    state.m_set = static_cast<u8*>(sub_main_002B829C(state.m_pool, slots));
    if (!state.m_set) return false;
    if (clear && size) {
        for (u32 i = 0; i < size; i++) state.m_set[i] = 0;
    }
    state.m_trans.SetPool(state.m_pool);
    state.m_pending.SetPool(state.m_pool);
    return true;
}
