//! DllKawaigari:0x0001F784 sub_DllKawaigari_0001F784
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_this_0001F5C8.h"
extern "C" s32 sub_0019BF50(u32 handle, s64 timeout);
extern "C" s32 sub_0019BDF0(u32 handle);
extern "C" void sub_0016037C(s32 result);
extern "C" void sub_DllKawaigari_00000410(s32 a0);
extern "C" void sub_DllKawaigari_00000418(s32 a0);
extern "C" void sub_002C60C4(void);
extern "C" s32 sub_002C6124(void);

static __forceinline void Check(s32 result) {
    u32 failed = (u32)result >> 31;
    if (failed) {
        sub_0016037C(result);
    }
}


extern "C" void sub_DllKawaigari_0001F784(Unk_DllKawaigari_this_0001F5C8 *self) {
    if (self->m_28 != 0) {
        if (self->m_2C.Get() == 0) {
            Check(sub_0019BF50(self->m_8, 0));
            Check(sub_0019BDF0(self->m_8));
            if (self->m_28 != 0) {
                sub_DllKawaigari_00000410(1);
                sub_DllKawaigari_00000418(1);
            }
            sub_002C60C4();
            while (sub_002C6124() != 0) {
            }
            Check(sub_0019BDF0(self->m_C));
            self->m_2C.Set(1);
        }
    }
}
