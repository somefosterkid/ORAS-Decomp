//! DllField:0x000B4754 sub_DllField_000B4754
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AAD4.h"

extern "C" s32 sub_DllField_00070880(u8 *);
extern "C" s32 sub_DllField_000B4620(u8 *);

static inline s32 Kind(Unk_DllField_vtable_0010AAD4 *arg0) {
    if (sub_DllField_00070880((u8 *)arg0) != 0) return 0;
    if (arg0->m_48 == 2) return arg0->m_39 == 0 ? 0x1A : 0x1C;
    return arg0->m_39 == 0 ? 0x1D : 0x1E;
}
extern "C" s32 sub_DllField_000B4754(Unk_DllField_vtable_0010AAD4 *arg0) {
    s32 result = 0;
    if (arg0->m_38 == 0) {
        result = sub_DllField_000B4620((u8 *)arg0);
    } else if (arg0->m_38 == 1) {
        result = Kind((Unk_DllField_vtable_0010AAD4 *)(arg0));
    }
    return result;
}
