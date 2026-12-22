//! DllTradeDemo:0x000006C4 sub_DllTradeDemo_000006C4
#include "types.h"
#include "DllTradeDemo/Unk_DllTradeDemo_struct_00000558.h"
#include "DllTradeDemo/Unk_DllTradeDemo_struct_00000558_18.h"
#include "DllTradeDemo/Unk_DllTradeDemo_struct_00000558_18_0.h"
#include "MathTypes.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllTradeDemo_000001C8(s32);
extern "C" s32 sub_DllTradeDemo_000001D0(s32);
extern "C" s32 sub_DllTradeDemo_000001D8(int, float *);
extern "C" s32 sub_DllTradeDemo_000001E0(int, int);




static inline s32 Setup(Unk_DllTradeDemo_struct_00000558 *arg0, s32 state) {
    Vec4 sp0;
    sp0.x = 0.0f;
    sp0.y = 0.0f;
    sp0.z = 0.0f;
    sp0.w = 1.0f;
    sub_DllTradeDemo_000001D8(2, &sp0.x);
    sub_DllTradeDemo_000001E0(2, 8);
    arg0->m_14 = state;
    return 3;
}

extern "C" s32 sub_DllTradeDemo_000006C4(Unk_DllTradeDemo_struct_00000558 *arg0) {
    if (sub_DllTradeDemo_000001C8(arg0->m_18->m_0->m_18) == 0) {
        return 1;
    }
    sub_DllTradeDemo_000001D0(arg0->m_18->m_0->m_18);
    return Setup((Unk_DllTradeDemo_struct_00000558 *)(arg0), 4);
}
