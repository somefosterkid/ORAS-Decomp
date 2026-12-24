//@flags: O2
//! 0x002C4628 sub_main_002C4628
#include "types.h"
#include "Unk_main_vtable_005DAE34.h"
struct Unk_main_002C5A4C_Out;
extern "C" s32 sub_main_002C5A4C(u32 *handle, Unk_main_002C5A4C_Out *out);
static __forceinline s32 Call(u32 handle, Unk_main_002C5A4C_Out *out)
{
    return sub_main_002C5A4C(&handle, out);
}
extern "C" s32 sub_main_002C4628(Unk_main_002C5A4C_Out *out)
{
    Unk_main_NetState *state = &data_006172A8;
    s32 r = (s32)0xE0A113F8;
    if (state->m_1 != 0) {
        s32 ret = Call(state->m_0c, out);
        if (ret != (s32)0xC920181A) {
            return ret;
        }
    }
    return r;
}
