//! DllHeading:0x00001FD0 sub_DllHeading_00001FD0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

// three raw words copied from a global (the game copies them as plain words)
struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct S32Pair {
    s32 a;
    s32 b;
};

// 0x2c-byte record, initialised three times by the constructor
struct HeadingRec {
    Vec3 a;      // +0x00
    Vec3 b;      // +0x0c
    s32 id;      // +0x18
    s32 cnt;     // +0x1c
    s32 x;       // +0x20
    s32 y;       // +0x24
    f32 scale;   // +0x28
};

struct Heading {
    u8 pad00[0xC];
    s32 m_0c;
    s32 m_10;
    HeadingRec r0;      // 0x14
    s32 m_40;
    s32 m_44;
    HeadingRec r1;      // 0x48
    s32 m_74;
    s32 m_78;
    HeadingRec r2;      // 0x7c
    s32 m_a8;
    u8 padAC[0xC];
    s32 m_b8;
};

struct HeadingBest {
    u8 pad00[0x28];
    S32Pair score;   // 0x28
    S32Pair idx;     // 0x30
};

extern "C" s32 sub_DllHeading_00000320(s32);
extern "C" s32 sub_DllHeading_00000328(s32, s32);
extern "C" s32 sub_DllHeading_00000330(s32);
extern "C" s32 sub_DllHeading_00000338(s32);
extern "C" s32 sub_DllHeading_00000340(s32, s32);

extern Vec3 data_00672DA0;
extern HeadingBest data_DllHeading_0000B000;

extern "C" void sub_DllHeading_00001FD0(Heading *self) {
  Heading * self_l = self;
    self_l->m_0c = 0;
    Heading * self_in_4 = self_l;
    self_in_4->m_10 = 0;
    Heading * self_in_7 = self_l;
    self_in_7->r0.a = data_00672DA0;
    self_in_7->r0.b = data_00672DA0;
    Heading * self_in_6 = self_in_7;
    self_in_6->r0.id = -1;
    self_in_7->r0.cnt = 10;
    self_in_7->r0.x = -1;
    self_in_7->r0.y = -1;
    self_in_7->r0.scale = 1.0f;
    self_in_7->m_40 = 0;
    self_in_7->m_44 = 0;
    self_in_7->r1.a = data_00672DA0;
    self_in_7->r1.b = data_00672DA0;
    self_in_7->r1.id = -1;
    self_in_7->r1.cnt = 10;
    self_in_7->r1.x = -1;
    self_in_7->r1.y = -1;
    self_in_7->r1.scale = 1.0f;
    self_in_7->m_74 = 0;
    {
        Heading * self_in = self_in_7;
        self_in->m_78 = 0;
    }
    self_in_7->r2.a = data_00672DA0;
    self_in_7->r2.b = data_00672DA0;
    self_in_7->r2.id = -1;
    self_in_7->r2.cnt = 10;
    self_in_7->r2.x = -1;
    Heading * self_in_3 = self_in_7;
    self_in_3->r2.y = -1;
    {
        Heading * self_in_5 = self_in_3;
        self_in_5->r2.scale = 1.0f;
    }
    S32Pair score = data_DllHeading_0000B000.score;
    S32Pair idx = data_DllHeading_0000B000.idx;
    s32 n = sub_DllHeading_00000320(((s32) (self_in_3->m_a8)));
    Heading * self_in_2 = self_in_3;
    s32 n_in = n;
    s32 i = 0;
    if (n_in > 0) {
        do {
            s32 e = sub_DllHeading_00000328(self_in_2->m_a8, i);
            if ((self_in_2->m_b8 != i) && (sub_DllHeading_00000330(e) != 0)) {
                s32 v = sub_DllHeading_00000338(e);
                if ((score.a > v) || ((score.a == v) && (idx.a > i))) {
                    score.b = score.a;
                    idx.b = idx.a;
                    score.a = v;
                    idx.a = i;
                } else if ((score.b > v) || ((score.b == v) && (idx.b > i))) {
                    score.b = v;
                    idx.b = i;
                }
            }
            i += 1;
        } while (i < n_in);
    }
    self_in_2->m_44 = sub_DllHeading_00000340(self_in_2->m_a8, self_in_2->m_b8);
    self_in_2->m_10 = sub_DllHeading_00000340(self_in_2->m_a8, idx.a);
    self_in_2->m_78 = sub_DllHeading_00000340(self_in_2->m_a8, idx.b);
}
