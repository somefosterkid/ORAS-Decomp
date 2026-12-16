//@flags: fpreg
#include "DllField/Unk_DllField_Enc7DA.h"

extern "C" int sub_DllField_00000D88(void* flags, int id);
extern "C" u32 sub_DllField_00000BF8(int range);
extern "C" Unk_DllField_Rec7DA* sub_DllField_000030B8(void* p, int a, int b);
extern "C" int sub_DllField_00004268(void* p);
extern "C" int sub_DllField_00004280(void* p, int a, int b);

//! DllField:0x0007DA40 f_DllField_0007DA40
int f_DllField_0007DA40(Unk_DllField_Enc7DA* self, void* arg)
{
    Unk_DllField_Ctx7DA* ctx = self->m_2C;
    int flag = sub_DllField_00000D88((u8*)*(void**)ctx->m_1C + 0x13140, 0xab2);
    int kind = sub_DllField_00004268(arg);
    int r;
    if (kind == 0x27) {
        r = 1;
    } else if (kind == 0x3d || kind == 0x41) {
        r = 2;
    } else {
        r = 0;
    }
    if (flag != 0) {
        void* h = ctx->m_1C->m_28;
        int has = sub_DllField_00004280(h, 3, 0);
        u8 v = 0;
        if (has != 0) {
            Unk_DllField_Rec7DA* p = sub_DllField_000030B8(h, 3, 0);
            if (p != 0) {
                v = p->m_02;
            }
        }
        if (sub_DllField_00000BF8(100) < 0x1e) {
            if (r == 0) {
                if (v == 1) r = 3;
            } else if (r == 1) {
                if (v == 1) r = 4;
            } else if (r == 2 && v == 2) {
                r = 5;
            }
        }
    }
    return r;
}

// not matched: f_DllField_0007DD5C (type-effect branch layout: game emits 80/20/30 blocks in that order, ours 30 first; 4 forms)
// not matched: f_DllField_0007DC4C (switch: game keeps base in r1 and 4 regs, ours pushes r7/r8; 3 forms)
