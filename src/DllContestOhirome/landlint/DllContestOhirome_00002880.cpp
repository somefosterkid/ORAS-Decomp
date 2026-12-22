//! DllContestOhirome:0x00002880 sub_DllContestOhirome_00002880
#include "types.h"
#include "DllContestOhirome/Unk_DllContestOhirome_vtable_00003530.h"
#include "DllContestOhirome/Unk_DllContestOhirome_vtable_00003530_C.h"
#include "DllContestOhirome/Unk_DllContestOhirome_vtable_00003530_4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllContestOhirome_vtable_00003530_Poly;
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllContestOhirome_00000320(void* dev, u32 i);
extern "C" s32 sub_DllContestOhirome_00000328(s32, int, int);
extern "C" s32 sub_DllContestOhirome_000003D8(s32);
extern "C" s32 sub_DllContestOhirome_000003E0(void *, s32);
extern "C" s32 sub_DllContestOhirome_000003E8(void *, int);
extern "C" s32 sub_DllContestOhirome_000003F0(void *, int);
extern "C" s32 sub_DllContestOhirome_000003F8(void* p, u32 a, u32 b);
extern "C" s32 sub_DllContestOhirome_00000410(Unk_DllContestOhirome_vtable_00003530_Poly *, int);
extern "C" s32 sub_DllContestOhirome_00000418(Unk_DllContestOhirome_vtable_00003530_Poly *p);
extern "C" s32 sub_DllContestOhirome_00000420(Unk_DllContestOhirome_vtable_00003530_Poly *);
extern "C" s32 sub_DllContestOhirome_00000428(void* p);
extern "C" s32 sub_DllContestOhirome_00000430(s32);
extern "C" s32 sub_DllContestOhirome_00000438(void* p, u32 a, u32 b);
extern "C" s32 sub_DllContestOhirome_00000440(Unk_DllContestOhirome_vtable_00003530_Poly *, int);














extern "C" void sub_DllContestOhirome_00002880(Unk_DllContestOhirome_vtable_00003530 *arg0) {
    s32 temp_r5;
    s32 temp_r6;

    if (arg0->m_24 != 0) {
        Unk_DllContestOhirome_vtable_00003530_C *ptr2 = arg0->m_c;
        temp_r5 = ptr2->m_1c;
        Unk_DllContestOhirome_vtable_00003530_4 *ptr1 = arg0->m_4;
        temp_r6 = sub_DllContestOhirome_00000320(ptr1->m_2b8, 0);
        if ((sub_DllContestOhirome_00000410(arg0->m_20, 0) == 0) && (sub_DllContestOhirome_000003D8(arg0->m_c->m_1c) != 0)) {
            sub_DllContestOhirome_000003F8(arg0->m_20, 0, 0);
        }
        sub_DllContestOhirome_00000418(arg0->m_20);
        if (sub_DllContestOhirome_00000420(arg0->m_20) != 0) {
            if (sub_DllContestOhirome_00000428(arg0->m_20) == 0) {
                Unk_DllContestOhirome_vtable_00003530_C *ptr0 = arg0->m_c;
                if (sub_DllContestOhirome_000003D8(ptr0->m_1c) != 0) {
                    if (arg0->m_28 != -1) {
                        sub_DllContestOhirome_000003E0(arg0->m_14, arg0->m_28);
                        arg0->m_28 = -1;
                    }
                    if (arg0->m_2c != 0) {
                        sub_DllContestOhirome_000003E8((arg0->m_14), 7);
                        sub_DllContestOhirome_000003F0(arg0->m_14, 7);
                        arg0->m_28 = 7;
                    } else {
                        sub_DllContestOhirome_000003E8((arg0->m_14), 6);
                        sub_DllContestOhirome_000003F0(arg0->m_14, 6);
                        arg0->m_28 = 6;
                        arg0->m_2c = 1;
                    }
                }
                sub_DllContestOhirome_00000430(temp_r5);
                sub_DllContestOhirome_00000438(arg0->m_20, 0, 0);
            }
        } else if ((sub_DllContestOhirome_00000328(temp_r6, 0x200, 0) != 0) && (sub_DllContestOhirome_000003D8(arg0->m_c->m_1c) != 0)) {
            sub_DllContestOhirome_00000440(arg0->m_20, 0);
        }
    }
}
