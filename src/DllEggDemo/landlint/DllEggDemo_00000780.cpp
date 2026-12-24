//! DllEggDemo:0x00000780 sub_DllEggDemo_00000780
#include "types.h"
#include "DllEggDemo/Unk_DllEggDemo_struct_00000568.h"
#include "DllEggDemo/Unk_DllEggDemo_struct_00000568_1C.h"
#include "DllEggDemo/Unk_DllEggDemo_struct_00000568_1C_0.h"

#include "MathTypes.h"
extern "C" s32 sub_DllEggDemo_000001E0(s32);
extern "C" s32 sub_DllEggDemo_000001E8(s32);
extern "C" s32 sub_DllEggDemo_000001F0(int);
extern "C" s32 sub_DllEggDemo_000001F8(s32, Vec4 *);
extern "C" s32 sub_DllEggDemo_00000200(int, int);

static s32 sub_DllEggDemo_00000780_body(Unk_DllEggDemo_struct_00000568 *arg0, s32 k0) {
    Vec4 sp0;

    if (sub_DllEggDemo_000001E0(arg0->m_1c->m_0->m_18) == 0) {
        return 1;
    }
    sub_DllEggDemo_000001E8(arg0->m_1c->m_0->m_18);
    sub_DllEggDemo_000001F0(0x10001);
    sp0.x = 0.0f;
    sp0.y = 0.0f;
    sp0.z = 0.0f;
    sp0.w = 1.0f;
    const s32 &next = 4;
    sub_DllEggDemo_000001F8(2, &sp0);
    sub_DllEggDemo_00000200(2, 8);
    arg0->m_18 = next;
    return 3;
}

extern "C" s32 sub_DllEggDemo_00000780(Unk_DllEggDemo_struct_00000568 *arg0) {
    return sub_DllEggDemo_00000780_body(arg0, 4);
}
