//@flags: O2
//! 0x0056DDD4 sub_main_0056DDD4
#include "types.h"
#include "MathTypes.h"
#include "RemovedCall.h"
#include "main/sub_main_0054C91C.h"

static __forceinline void Get(const Unk_main_struct_0054C534 *object, Unk_main_struct_0054C91C *out, s32 a1, s32 a2) {
    Unk_main_struct_0054C534 s = *object;
    sub_main_0054C91C(&s, out, a1, a2);
    sub_removed(&s);
}

extern "C" f32 sub_main_0056DDD4(const Unk_main_struct_0054C534 *object, s32 a1, s32 a2) {
    Unk_main_struct_0054C91C v;
    v.m_0 = 0.0f;
    v.m_4 = 0.0f;
    v.m_8 = 0.0f;
    v.m_c = 0.0f;
    Get(object, &v, a1, a2);
    return v.m_8 - v.m_0;
}
