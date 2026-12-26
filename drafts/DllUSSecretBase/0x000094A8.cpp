//! DllUSSecretBase:0x000094A8 sub_DllUSSecretBase_000094A8
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_flow_0000728C_A0.h"
#include "InlineCopy.h"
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

#include "Vec3.h"
extern "C" s32 sub_DllUSSecretBase_000001C8(u32 size, void* heap);
extern "C" s32 sub_DllUSSecretBase_000003A0(u8 *);
extern "C" s32 sub_DllUSSecretBase_000003E8(void);
extern "C" s32 sub_DllUSSecretBase_00000458(...);
extern "C" s32 sub_DllUSSecretBase_00000478(s32, s32 *, s32 *);
extern "C" s32 sub_DllUSSecretBase_00000480(...);
extern "C" s32 sub_DllUSSecretBase_000004C0(...);
extern "C" s32 sub_DllUSSecretBase_000004C8(Vec3 *, s32, s32, s32);
extern "C" s32 sub_DllUSSecretBase_000004D0(void* dst, const void* src, u32 size);
extern "C" s32 sub_DllUSSecretBase_000004D8(u8 *, int);
extern "C" s32 sub_DllUSSecretBase_000004E0(void);
extern "C" s32 sub_DllUSSecretBase_000004E8(s32, void *, int);
extern "C" s32 sub_DllUSSecretBase_000004F0(s32, int);

extern s32 data_DllUSSecretBase_00011450;
extern s32 data_DllUSSecretBase_0001145C;
extern s32 sub_DllUSSecretBase_00010F1C;

// 0x54-byte parameter record built on the stack and handed to 0x4E8
struct SecretBaseRec {
    s32 m_00;
    s32 m_04;
    u8 m_pad0[0x18];
    f32 m_20;
    f32 m_24;
    f32 m_28;
    u8 m_pad1[0x18];
    u8 *m_44;
    u8 m_pad2[0x4];
    s32 m_4c;
    s32 m_50;
};

extern "C" void sub_DllUSSecretBase_000094A8(Unk_DllUSSecretBase_flow_0000728C_A0 *arg0) {
    s32 temp_r0;
    s32 var_r0;
    s32 sp88[3];
    Vec3 spBC;
    if (arg0->m_7c == 4) {
        Vec3 arr[3];
        SecretBaseRec rec;
        Vec3 v78;
        __align(8) s32 sp88[3];
        Vec3 sp94;
        Vec3 spA0;
        Vec3 spC8;
        u32 var_r4;
        u32 var_r4_2;
        sub_DllUSSecretBase_000004C0(&spA0, sub_DllUSSecretBase_000003A0(((u8 *)arg0)), 0, 0x6F);
        sub_DllUSSecretBase_000004C0(&sp94, sub_DllUSSecretBase_000003A0(((u8 *)arg0)), 0, 0x71);
        sub_DllUSSecretBase_000004C8(&v78, sub_DllUSSecretBase_000003A0(((u8 *)arg0)), 0, 0x6F);
        sub_DllUSSecretBase_000004C0(&spC8, sub_DllUSSecretBase_000003A0(((u8 *)arg0)), 0, 0x73);
        spBC.Set(0.0f, 0.0f, 0.0f);
        CopyBlockTo<u32, 3>((u32 *) &sp88[0], (const u32 *) &data_DllUSSecretBase_00011450);
        sub_DllUSSecretBase_00000458(arr, &sub_DllUSSecretBase_00010F1C, 0xC, 3);
        var_r4 = 0;
        do {
            Vec3 spAC;
            sub_DllUSSecretBase_000004C0(&spAC, sub_DllUSSecretBase_000003A0(((u8 *)arg0)), 0, sp88[var_r4]);
            arr[var_r4] = spAC;
            var_r4 += 1;
        } while (var_r4 < 3U);
        sub_DllUSSecretBase_00000480(sub_DllUSSecretBase_000003A0(((u8 *)arg0)), 0, 0x73, &spBC);
        var_r4_2 = 0;
        do {
            sub_DllUSSecretBase_00000480(sub_DllUSSecretBase_000003A0(((u8 *)arg0)), 0, sp88[var_r4_2], &arr[var_r4_2]);
            var_r4_2 += 1;
        } while (var_r4_2 < 3U);
        sub_DllUSSecretBase_000004D0(&rec, &data_DllUSSecretBase_0001145C, 0x54);
        rec.m_00 = M2C_FIELD(arg0->m_80, s32 *, 4);
        rec.m_04 = sub_DllUSSecretBase_000004D8(((u8 *)arg0), 0);
        rec.m_20 = spA0.y;
        rec.m_24 = v78.z - v78.x;
        rec.m_28 = spA0.y - sp94.y;
        rec.m_44 = ((u8 *)arg0) + 0x74;
        sub_DllUSSecretBase_000003E8();
        rec.m_4c = sub_DllUSSecretBase_000004E0();
        rec.m_50 = arg0->m_90;
        var_r0 = sub_DllUSSecretBase_000001C8(0xE0, M2C_FIELD(arg0->m_80, void **, 4));
        if (var_r0 != 0) {
            var_r0 = sub_DllUSSecretBase_000004E8(var_r0, &rec, 1);
        }
        arg0->m_9c = var_r0;
        sub_DllUSSecretBase_000004F0(var_r0, 0);
    }
    temp_r0 = arg0->m_9c;
    if (temp_r0 == 0) {
        return;
    }
    Vec3 pos;
    s32 sp10;
    s32 sp14;
    sub_DllUSSecretBase_00000478(temp_r0, &sp10, &sp14);
    pos.Set(140.0f, (f32) (((0 - sp10) * 0x14) - 0x1E), 0.0f);
    sub_DllUSSecretBase_00000480(sub_DllUSSecretBase_000003A0(((u8 *)arg0)), 0, 0xAA, &pos);
}
