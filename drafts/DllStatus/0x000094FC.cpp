//@flags: fpreg
//! DllStatus:0x000094FC sub_DllStatus_000094FC
#include "types.h"
#include "DllStatus/Unk_DllStatus_000094FC.h"

class Unk_main_vtable_005DE8D4;

extern "C" void *data_DllStatus_00015530[];
extern "C" void sub_DllStatus_00000190(u32 a, u32 b, u32 c);
extern "C" void sub_DllStatus_000001C0(void *h, s32 a, s32 b, s32 c);
extern "C" void *sub_DllStatus_00000200(void *c, u32 flag);
extern "C" void sub_DllStatus_000002B8(void *p);
extern "C" s32 sub_DllStatus_00000330(Unk_main_vtable_005DE8D4 *r, u32 mode);
extern "C" u32 sub_DllStatus_00000338(Unk_main_vtable_005DE8D4 *r);
extern "C" u32 sub_DllStatus_00000340(void);
extern "C" void *sub_DllStatus_00000348(void *c);
extern "C" void sub_DllStatus_00000350(void *h, s32 a, s32 b, s32 c);
extern "C" void sub_DllStatus_00000358(void *h, s32 a, s32 b, s32 c, s32 d);
extern "C" s32 sub_DllStatus_00000360(Unk_main_vtable_005DE8D4 *r, void *a, void *b);
extern "C" void sub_DllStatus_00000368(void *h, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 i);
extern "C" void sub_DllStatus_00000370(void *a, s32 b, Unk_main_vtable_005DE8D4 *r);
extern "C" void sub_DllStatus_00000378(void *h, s32 a, s32 b, s32 c);
extern "C" u32 sub_DllStatus_00000380(Unk_main_vtable_005DE8D4 *r);
extern "C" void sub_DllStatus_00000388(void *h, s32 a, s32 b, f32 v);
extern "C" u32 sub_DllStatus_00000390(Unk_main_vtable_005DE8D4 *r);
extern "C" void *sub_DllStatus_000003C8(void *c);
extern "C" void sub_DllStatus_000009F8(void *a, s32 b, Unk_main_vtable_005DE8D4 *r);
extern "C" u32 sub_DllStatus_00000A00(Unk_main_vtable_005DE8D4 *r);
extern "C" u32 sub_DllStatus_00000A08(Unk_main_vtable_005DE8D4 *r);
extern "C" u32 sub_DllStatus_00000A10(Unk_main_vtable_005DE8D4 *r);
extern "C" u32 sub_DllStatus_00000A18(Unk_main_vtable_005DE8D4 *r);
extern "C" u32 sub_DllStatus_00000A20(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllStatus_00000A28(Unk_main_vtable_005DE8D4 *r, u32 i);
extern "C" u32 sub_DllStatus_00000A30(Unk_main_vtable_005DE8D4 *r);
extern "C" u32 sub_DllStatus_00000A38(Unk_main_vtable_005DE8D4 *r);
extern "C" void sub_DllStatus_00000A40(void *a, s32 b, u32 v);
extern "C" void sub_DllStatus_00000A48(void *h, void *page, s32 a, void *b, u32 v);
extern "C" void sub_DllStatus_00008214(Unk_DllStatus_000094FC *self, Unk_main_vtable_005DE8D4 *r, s32 a, s32 b);

static __forceinline void *Handle(Unk_DllStatus_000094FC *self) {
    return sub_DllStatus_00000348(&self->m_8);
}

static inline void Part_sub_DllStatus_000094FC(Unk_DllStatus_000094FC *self, Unk_main_vtable_005DE8D4 *r, u32 stat) {
    stat = sub_DllStatus_00000A28(r, 5);
    sub_DllStatus_00000368(Handle(self), 0, 0x1a, 0x1b, stat, 3, 0, 0, 1);
}
extern "C" void sub_DllStatus_000094FC(Unk_DllStatus_000094FC *self, Unk_main_vtable_005DE8D4 *r) {
    void *page = sub_DllStatus_00000200(&self->m_8, 0);
    if (sub_DllStatus_00000330(r, 2) != 0) {
        return;
    }
    if (sub_DllStatus_00000338(r) == sub_DllStatus_00000340()) {
        sub_DllStatus_00000350(Handle(self), 0, 0x90, 0);
    } else {
        sub_DllStatus_00000350(Handle(self), 0, 0x90, 1);
        switch (sub_DllStatus_00000338(r)) {
        case 1:
            sub_DllStatus_00000358(Handle(self), 0, 7, 1, 1);
            break;
        case 2:
            sub_DllStatus_00000358(Handle(self), 0, 8, 1, 1);
            break;
        case 3:
            sub_DllStatus_00000358(Handle(self), 0, 9, 1, 1);
            break;
        case 4:
            sub_DllStatus_00000358(Handle(self), 0, 10, 1, 1);
            break;
        case 5:
            sub_DllStatus_00000358(Handle(self), 0, 11, 1, 1);
            break;
        case 7:
            sub_DllStatus_00000358(Handle(self), 0, 12, 1, 1);
            break;
        case 8:
            sub_DllStatus_00000358(Handle(self), 0, 13, 1, 1);
            break;
        case 0:
        case 6:
        default:
            sub_DllStatus_00000190(0, 0, 0);
            sub_DllStatus_00000350(Handle(self), 0, 0x90, 0);
            break;
        }
        sub_DllStatus_000002B8(sub_DllStatus_00000200(&self->m_8, 0));
    }
    s32 n = sub_DllStatus_00000360(r, data_DllStatus_00015530[12], data_DllStatus_00015530[11]);
    if (n == -1) {
        sub_DllStatus_000001C0(Handle(self), 0, 0x3c, 0x33);
    } else {
        sub_DllStatus_00000368(Handle(self), 0, 0x3c, 1, n, 3, 0, 2, 1);
    }
    sub_DllStatus_00000370(data_DllStatus_00015530[8], 0, r);
    sub_DllStatus_00000378(Handle(self), 0, 0x1c, 0x2d);
    u32 now = sub_DllStatus_00000380(r);
    sub_DllStatus_00000358(Handle(self), 0, 0, 1, 1);
    sub_DllStatus_00000388(Handle(self), 0, 0, (f32)now);
    u32 max = sub_DllStatus_00000390(r);
    if (now == max) {
        sub_DllStatus_00000350(Handle(self), 0, 0x20, 0);
    } else {
        sub_DllStatus_00000350(Handle(self), 0, 0x20, 1);
        sub_DllStatus_00000358(Handle(self), 0, 1, 1, 1);
        sub_DllStatus_00000388(Handle(self), 0, 1, (f32)max);
    }
    sub_DllStatus_000009F8(data_DllStatus_00015530[8], 0, r);
    sub_DllStatus_00000378(Handle(self), 0, 0x32, 0x2f);
    u32 level = sub_DllStatus_00000A00(r);
    sub_DllStatus_00000368(Handle(self), 0, 0x40, 0x30, (u16)level, 5, 0, 2, 1);
    u32 exp = sub_DllStatus_00000A08(r);
    sub_DllStatus_00000368(Handle(self), 0, 0x44, 0xb, exp, 7, 0, 0, 1);
    u32 next = sub_DllStatus_00000A10(r);
    sub_DllStatus_00000368(Handle(self), 0, 0x24, 0xe, next - exp, 7, 0, 0, 1);
    u32 base = sub_DllStatus_00000A18(r);
    u32 rate = sub_DllStatus_00000A20(exp - base, sub_DllStatus_00000A10(r) - base, 100);
    sub_DllStatus_00000358(Handle(self), 0, 3, 1, 1);
    sub_DllStatus_00000388(Handle(self), 0, 3, (f32)rate);
    u32 full = sub_DllStatus_00000A28(r, 0);
    sub_DllStatus_00000368(Handle(self), 0, 6, 0x10, full, 3, 0, 0, 1);
    u32 hp = sub_DllStatus_00000A30(r);
    sub_DllStatus_00000368(Handle(self), 0, 4, 0x11, hp, 3, 0, 0, 1);
    u32 hpRate = sub_DllStatus_00000A20(hp, full, 100);
    sub_DllStatus_00000358(Handle(self), 0, 2, 1, 1);
    sub_DllStatus_00000388(Handle(self), 0, 2, (f32)hpRate);
    u32 stat = sub_DllStatus_00000A28(r, 1);
    sub_DllStatus_00000368(Handle(self), 0, 0xa, 0x13, stat, 3, 0, 0, 1);
    stat = sub_DllStatus_00000A28(r, 2);
    sub_DllStatus_00000368(Handle(self), 0, 0xe, 0x15, stat, 3, 0, 0, 1);
    stat = sub_DllStatus_00000A28(r, 3);
    sub_DllStatus_00000368(Handle(self), 0, 0x12, 0x17, stat, 3, 0, 0, 1);
    stat = sub_DllStatus_00000A28(r, 4);
    sub_DllStatus_00000368(Handle(self), 0, 0x16, 0x19, stat, 3, 0, 0, 1);
    Part_sub_DllStatus_000094FC(self, r, stat);
    u32 item = sub_DllStatus_00000A38(r);
    sub_DllStatus_00000A40(data_DllStatus_00015530[8], 0, item);
    sub_DllStatus_00000378(Handle(self), 0, 0x26, 0x31);
    void *text = data_DllStatus_00015530[5];
    sub_DllStatus_00000A48(sub_DllStatus_000003C8(&self->m_8), page, 0x28, text, item);
    sub_DllStatus_00008214(self, r, 1, 8);
    sub_DllStatus_00008214(self, r, 2, 0xc);
    sub_DllStatus_00008214(self, r, 3, 0x10);
    sub_DllStatus_00008214(self, r, 4, 0x14);
    sub_DllStatus_00008214(self, r, 5, 0x18);
}
