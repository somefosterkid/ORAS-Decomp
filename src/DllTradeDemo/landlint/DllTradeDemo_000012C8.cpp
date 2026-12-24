//! DllTradeDemo:0x000012C8 sub_DllTradeDemo_000012C8
#include "types.h"
#include "DllFieldDemo/Unk_DllFieldDemo_struct_000014EC_14.h"
#include "DllFieldDemo/Unk_DllFieldDemo_struct_000014EC_14_C.h"
#include "DllTradeDemo/Unk_DllTradeDemo_struct_000012C8.h"
#include "DllTradeDemo/Unk_DllTradeDemo_struct_000012C8_10.h"
#include "DllTradeDemo/sub_DllTradeDemo_00000338.h"
#include "DllTradeDemo/sub_DllTradeDemo_000003D0.h"
#include "DllTradeDemo/sub_DllTradeDemo_000003D8.h"
struct Unk_DllFieldDemo_struct_000014EC_14;
struct Unk_DllTradeDemo_struct_000012C8_10;

extern "C" s32 sub_DllTradeDemo_000001C8(void *);
extern "C" s32 sub_DllTradeDemo_000002F0(void *);

extern "C" s32 sub_DllTradeDemo_000003A8(s32);
extern "C" s32 sub_DllTradeDemo_000003B0(s32);
extern "C" s32 sub_DllTradeDemo_000003B8(void *);
extern "C" s32 sub_DllTradeDemo_000003C0(void *, int);
extern "C" s32 sub_DllTradeDemo_000003C8(s32);

extern "C" s32 sub_DllTradeDemo_000003E0(void *, int, int, int);
extern "C" s32 sub_DllTradeDemo_000003E8(s32);
extern "C" s32 sub_DllTradeDemo_000003F0(void *);
extern "C" s32 sub_DllTradeDemo_000003F8(s32, int);
extern "C" s32 sub_DllTradeDemo_00000400(void *);

extern s32 data_DllTradeDemo_00003D74;

static void sub_DllTradeDemo_000012C8_body(Unk_DllTradeDemo_struct_000012C8 *arg0, s32 k0) {
    s32 temp_r0;
    s32 temp_r6;
    sub_DllTradeDemo_000003A8(arg0->m_14);
    sub_DllTradeDemo_000003B0(arg0->m_14);
    sub_DllTradeDemo_000003B8(arg0->m_10);
    sub_DllTradeDemo_000003C0(arg0->m_18, 1);
    sub_DllTradeDemo_00000338(arg0->m_10, 1, arg0->m_18->m_c->m_10);
    sub_DllTradeDemo_000003C8(arg0->m_14);
    temp_r6 = arg0->m_10->m_38;
    const s32 &k = 3;
    sub_DllTradeDemo_000003D0(temp_r6, sub_DllTradeDemo_000002F0(arg0->m_18), 0, 1, k);
    sub_DllTradeDemo_000003D8(temp_r6, sub_DllTradeDemo_000002F0(arg0->m_18), 0, k0);
    sub_DllTradeDemo_00000338(arg0->m_10, 1, arg0->m_18->m_c->m_10);
    sub_DllTradeDemo_000003E0(arg0->m_10, 0, 1, 1);
    data_DllTradeDemo_00003D74 += 1;
    temp_r0 = arg0->m_48;
    switch (temp_r0) {
        /* irregular */
    case 2:
        if (sub_DllTradeDemo_000003E8(arg0->m_8) != 0) {
            arg0->m_44 = 1;
        }
        return;
    case 0:
        if ((sub_DllTradeDemo_000003F0(arg0->m_18) == 0) && (sub_DllTradeDemo_000001C8(arg0->m_18) != 0)) {
            arg0->m_48 = (s32) ((arg0->m_48 + 1));
            return;
        }
        break;
    case 1:
        sub_DllTradeDemo_000003F8(arg0->m_8, 1);
        sub_DllTradeDemo_00000400(arg0->m_18);
        /* Duplicate return node #8. Try simplifying control flow for better match */
        arg0->m_48 = (s32) ((arg0->m_48 + 1));
        return;
    }
}

extern "C" void sub_DllTradeDemo_000012C8(Unk_DllTradeDemo_struct_000012C8 *arg0) {
    sub_DllTradeDemo_000012C8_body(arg0, 3);
}
