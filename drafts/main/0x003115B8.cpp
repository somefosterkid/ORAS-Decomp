//@flags: fpreg
//! 0x003115B8 sub_main_003115B8
#include "types.h"
#include "proto/sub_main_004F42B0.h"
#include "main/Unk_sub_main_003115B8.h"

static __forceinline bool IsNewStep(f32 prev, s32 pos, s32 step, const s32 &start) {
    if (step < 1) {
        step = 1;
    }
    s32 cur = (s32)sub_main_004F42B0((f32)(pos - start) / (f32)step);
    f32 r = (prev - (f32)start) / (f32)step;
    s32 old = (s32)sub_main_004F42B0(r);
    return old >= 0 && old > cur;
}

extern "C" s32 sub_main_003115B8(Unk_sub_main_003115B8_Arg0 *arg0, f32 arg_s0, f32 arg_s1, f32 arg_s2, f32 arg_s3, f32 arg_s4) {
    Unk_sub_main_003115B8_Record *rec = arg0->m_0;
    f32 time = arg_s3 - arg_s0;
    switch (rec->m_0) {
    case (s32)0x80000000:
        if (arg_s0 == arg_s4) {
            return 1;
        }
        break;
    case 0x40000000:
        if (!(arg_s2 + arg_s4 < 0.0f)) {
            return 1;
        }
        break;
    case 0x20000000:
        if (!(!(arg_s3 >= arg_s4) && ((s32)time) < (s32)(rec->m_8.m_float * arg_s1))) {
        } else {
            s32 h0 = rec->m_c;
            s32 val = (s32)(rec->m_4.m_float * arg_s1);
            return IsNewStep(((f32) (arg_s4 - arg_s0)), ((s32)time), h0, val);
        }
        break;
    case 0x10000000:
        if (!(!(arg_s3 >= arg_s4) && ((s32)time) < rec->m_8.m_int)) {
        } else {
            Unk_sub_main_003115B8_Record * h1 = rec;
            return IsNewStep(((f32) (arg_s4 - arg_s0)), ((s32)time), h1->m_c, h1->m_4.m_int);
        }
        break;
    }
    return 0;
}
