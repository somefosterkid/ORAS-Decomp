//! DllSangoIntro:0x000036DC sub_DllSangoIntro_000036DC
#include "types.h"
#include "DllSangoIntro/sub_DllSangoIntro_000005D0.h"
#include "DllSangoIntro/sub_DllSangoIntro_000005E8.h"
#include "DllSangoIntro/Unk_DllSangoIntro_this_000036DC.h"
#include "DllSangoIntro/Unk_DllSangoIntro_this_000036DC_8.h"
#include "DllSangoIntro/Unk_DllSangoIntro_this_000036DC.h"
#include "Unk_Rec24_DllSangoIntro_000005E8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))


extern "C" s32 sub_DllSangoIntro_000005D8(s32, s32, s32);
extern "C" s32 sub_DllSangoIntro_000005E0(s32, s32, s32);

extern "C" s32 sub_DllSangoIntro_000039B4(u8 *, s8);

extern "C" void sub_DllSangoIntro_000036DC(Unk_DllSangoIntro_this_000036DC *arg0, s32 arg1, s32 arg2) {
    struct { s32 w0; s8 b4; s8 b5; s8 b6; s8 b7; s32 w8; s32 wC; } rec;

    if (arg2 != 0) {
        s32 *ptr0 = arg0->m_8->m_10;
        sub_DllSangoIntro_000005D0((*(s32 *)&arg0->m_10), 0, *ptr0 + 0x12000 + 0x9A0);
        sub_DllSangoIntro_000005D8((*(s32 *)&arg0->m_C), arg1, (*(s32 *)&arg0->m_18));

        sub_DllSangoIntro_000005E0((*(s32 *)&arg0->m_10), arg0->m_14, arg0->m_18);
    } else {
        sub_DllSangoIntro_000005D8((*(s32 *)&arg0->m_C), arg1, (*(s32 *)&arg0->m_14));
    }
    s32 v14 = (*(s32 *)&arg0->m_14);
    rec.b4 = 1;
    rec.w0 = v14;
    rec.b5 = 0;
    rec.b6 = 0;
    rec.b7 = 0;
    rec.w8 = 0;
    rec.wC = -1;
    sub_DllSangoIntro_000005E8(arg0->m_8->m_1c, &rec, -1);
    sub_DllSangoIntro_000039B4(((u8 *)arg0), arg0->m_1C);
    (*(s8 *)&arg0->m_1E) = 1;
}
