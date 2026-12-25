//@flags: fpreg
//! DllTitle:0x00014700 sub_DllTitle_00014700
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" bool sub_DllTitle_00012674(...);
extern "C" undefined4 sub_DllTitle_0001CD90(...);

// Record filled by sub_DllTitle_0001CD90; the three tables keep a 8, 16 or 40 byte prefix of it.
struct TitleRec8 {
  u32 kind;
  u32 a;
};
struct TitleRec16 : TitleRec8 {
  u32 b;
  u32 c;
};
struct TitleRec40 : TitleRec16 {
  u32 d[6];
};

struct TitleCtx {
  u8 m_00[0xc];
  u32 m_state;          // 0x0c
  u8 m_10;
  u8 m_ready;           // 0x11
  u8 m_12[6];
  u32 *m_18;            // 0x18
  u8 m_1c[0x1b0];
  s32 m_cnt2;           // 0x1cc
  u8 m_1d0[0xc0];
  TitleRec8 m_e2[8];    // 0x290
  u32 m_i2[8];          // 0x2d0
  s32 m_cnt0;           // 0x2f0
  u32 m_f0[8];          // 0x2f4
  TitleRec40 m_e0[8];   // 0x314
  u32 m_i0[8];          // 0x454
  u8 m_474[0x18];
  s32 m_cnt1;           // 0x48c
  u32 m_f1[8];          // 0x490
  TitleRec16 m_e1[8];   // 0x4b0
  u32 m_i1[8];          // 0x530
  u8 m_550[8];
  u32 m_flags;          // 0x558
};

//! DllTitle:0x00014700 sub_DllTitle_00014700
extern "C" void sub_DllTitle_00014700(TitleCtx *t)
{
    u32 count;
    sub_DllTitle_00012674(*t->m_18, &count);
    s32 *piVar4 = &t->m_cnt1;
    u32 *puVar3 = &t->m_flags;
    if (count != 0) {
        TitleRec40 rec;
        { u32 i = 0; if (i < count) do {
            u32 a_39 = i;
            sub_DllTitle_0001CD90(*t->m_18, a_39, &rec);
            if (rec.kind == 0) {
                s32 n = t->m_cnt0;
                if (n == 8) {
                    t->m_state = 7;
                    *puVar3 = t->m_flags | 2;
                } else if (n < 8) {
                    t->m_f0[n] = 0;
                    t->m_e0[t->m_cnt0] = rec;
                    t->m_i0[t->m_cnt0] = i;
                }
                t->m_cnt0 = t->m_cnt0 + 1;
            } else if (rec.kind == 1) {
                s32 n = t->m_cnt1;
                if (n == 8) {
                    t->m_state = 7;
                    *puVar3 = t->m_flags | 8;
                } else if (n < 8) {
                    t->m_f1[n] = 0;
                    t->m_e1[*piVar4] = rec;
                    t->m_i1[*piVar4] = i;
                }
                *piVar4 = t->m_cnt1 + 1;
            } else if (rec.kind == 2) {
                s32 n = t->m_cnt2;
                if (n == 8) {
                    t->m_state = 7;
                    *puVar3 = t->m_flags | 0x20;
                } else if (n < 8) {
                    t->m_e2[n] = rec;
                    t->m_i2[t->m_cnt2] = i;
                }
                t->m_cnt2 = t->m_cnt2 + 1;
            } else {
                t->m_state = 7;
                *puVar3 = t->m_flags | 0x40;
            } i++; } while (i < count); }
        if (t->m_cnt0 == 0) {
            *puVar3 = t->m_flags | 1;
        }
        if (t->m_cnt1 == 0) {
            *puVar3 = t->m_flags | 4;
        }
        if (t->m_cnt2 == 0) {
            *puVar3 = t->m_flags | 0x10;
        }
        t->m_ready = 1;
    }
    return;
}
