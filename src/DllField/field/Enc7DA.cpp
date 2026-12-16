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
    int flag = sub_DllField_00000D88(ctx->m_1C->m_00 + 0x13140, 0xab2);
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

extern "C" int sub_DllField_00000B40();
extern "C" int sub_DllField_00000D88(void* flags, int id);
extern "C" int sub_DllField_00001000(void* p);
extern "C" int sub_DllField_00001038(void* p);
extern "C" int sub_DllField_00001058(void* p);
extern "C" int sub_DllField_00001060(void* p, int a, int b, int c);
extern "C" int sub_DllField_00001068(void* p);
extern "C" void* sub_DllField_000010A8(void* p, int kind);
extern "C" int sub_DllField_00001548(void* p);
extern "C" int sub_DllField_000025C0(void* p);
extern "C" int sub_DllField_00002C30(void* p);
extern "C" int sub_DllField_000042E0(void* p);
extern "C" int sub_DllField_000042E8(void* p);
extern "C" s16 sub_DllField_000042F0(u32 v);
extern "C" int sub_DllField_000042F8(void* p, int a);
extern "C" int sub_DllField_00004300(void* p);
extern "C" void sub_DllField_0009A900(Unk_DllField_Eff7DA* self, int x);
extern "C" int sub_DllField_000E5564(Unk_DllField_Eff7DA* self, Unk_DllField_Ctx7DA* ctx);

// not matched (4 words: game does add r0,sp / ldr r5,[r1,#0x1c] / ldm / mov r7,r1; ours moves r1 first; 6 forms + permute): DllField:0x0007DE7C
void f_DllField_0007DE7C(Unk_DllField_Eff7DA* self, Unk_DllField_Ctx7DA* ctx, u8 side, s32 arg3, s32 mode, s32 x)
{
    s32 arg3_c = arg3;
    Unk_DllField_Eff7DA* self_c = self;
    Unk_DllField_Holder7DA* h = ctx->m_1C;
    Unk_DllField_Cfg7DA* cfg = h->m_28;
    u8* b = h->m_00;
    self_c->m_78 = cfg->m_0C;
    self_c->m_7C = arg3_c;
    self_c->m_80 = mode;
    self_c->m_81 = side;
    self_c->m_98 = sub_DllField_00001058(b + 0x129A0);
    self_c->m_9C = sub_DllField_00001068(h);
    if (self_c->m_81 == 1) {
        self_c->m_A0 |= 8;
    }
    if (mode == 5 || mode == 6 || mode == 7) {
        self_c->m_A0 |= 2;
    }
    self_c->m_A0 = (self_c->m_A0 & ~0x100) | (sub_DllField_000E5564(self_c, ctx) << 8);
    self_c->m_A0 = sub_DllField_00000D88(h->m_00 + 0x13140, 0xAA0) | (self_c->m_A0 & ~1);
    if (sub_DllField_00002C30(h->m_00 + 0x16AD0) == 0) {
        self_c->m_A0 |= 4;
    } else {
        self_c->m_A0 &= ~4;
    }
    self_c->m_A0 = (self_c->m_A0 & ~0x10) | (sub_DllField_00001060(h->m_00 + 0x2D4, 0x278, 1, 0) * 0x10);
    self_c->m_A0 = (self_c->m_A0 & ~0x20) | ((sub_DllField_000042E0(h->m_00 + 0xEF0) << 5) & 0x20);
    int w = sub_DllField_000042E8(h->m_00 + 0xEF0);
    if (w == 1) {
        self_c->m_A0 |= 0x40;
    } else if (w == 2) {
        self_c->m_A0 |= 0x80;
    }
    self_c->m_9E = sub_DllField_000042F0(ctx->m_1C->m_184);
    if ((u32)self_c->m_9E > 0x14) {
        self_c->m_9E = 0x14;
    }
    void* p14 = h->m_14;
    int kind = sub_DllField_000042F8(p14, 1);
    if (kind != 6) {
        void* mon = sub_DllField_000010A8(p14, kind);
        self_c->m_8C = sub_DllField_00000B40();
        self_c->m_8E = sub_DllField_000025C0(mon);
        self_c->m_92 = sub_DllField_00001038(mon);
        self_c->m_91 = sub_DllField_00001548(mon);
        self_c->m_93 = sub_DllField_00004300(mon);
        sub_DllField_0009A900(self_c, x);
        if (self_c->m_A0 & 0x80004) {
            self_c->m_94 = sub_DllField_00001000(mon);
        }
    }
}
