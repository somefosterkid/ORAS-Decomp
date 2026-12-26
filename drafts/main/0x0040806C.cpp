//@flags: fpreg
//! 0x0040806C sub_main_0040806C
#include "types.h"
#include "main/Unk_Rec28_004E7328.h"
#include "main/Unk_sub_main_0040806C_Arg0.h"
extern "C" u16 sub_main_0046412C(const void *);

extern "C" u8 *sub_00126174(u8 *);
extern "C" int sub_main_0012FF58(u8 *);
extern "C" u32 sub_main_00176540(u8 *, int);
extern "C" u32 sub_main_002C3118(void);
extern "C" void sub_main_00407EF0(Unk_sub_main_0040806C_Arg0 *, int, int);
extern "C" int sub_main_00407FA8(Unk_sub_main_0040806C_Arg0 *, int, int, int);
extern "C" int sub_main_0043B8AC(void);
extern "C" int sub_main_004417A4(u8 *, int);
extern "C" int sub_main_00441834(u8 *);
extern "C" void sub_main_0045CDD8(u8 *);
extern "C" int sub_main_004E71E8(u8 *);
extern "C" void sub_main_004E7304(u8 *);
extern "C" int sub_main_004E7904(u8 *, int);
extern "C" int sub_main_004E7920(u8 *);
extern "C" int sub_main_004E8BF4(u8 *);
extern "C" int sub_main_004E8F6C(u8 *);
extern "C" int sub_main_004EA770(u8 *);

static __forceinline u32 GetCount(const Unk_0040806C_Count *p) {
    return sub_main_0046412C(p);
}

extern "C" void sub_main_0040806C(Unk_sub_main_0040806C_Arg0 *self) {
    if (sub_main_0012FF58(&(*self->m_114)->m_14F68) != 0) {
        sub_main_0045CDD8(self->m_11C);
        self->m_13C++;
        if (sub_main_00407FA8(self, 0, 0, 0) && sub_main_002C3118() <= 2) {
            sub_main_00407EF0(self, 0, 0);
        }
        if (sub_main_00407FA8(self, 1, 1, 1) && sub_main_00176540(self->m_120, 0x3D) <= 10) {
            sub_main_00407EF0(self, 1, 1);
        }
        if (sub_main_00407FA8(self, 2, 2, 2) && !sub_main_004E7920(self->m_110)) {
            sub_main_00407EF0(self, 2, 2);
        }
        if (sub_main_00407FA8(self, 3, 3, 3) && !sub_main_004E7904(self->m_110, 0)) {
            sub_main_00407EF0(self, 3, 3);
        }
        if (sub_main_00407FA8(self, 4, 4, 4) && !sub_main_004E7904(self->m_110, 1)) {
            sub_main_00407EF0(self, 4, 4);
        }
        if (sub_main_00407FA8(self, 5, 5, 5) && !sub_main_004E7904(self->m_110, 2)) {
            sub_main_00407EF0(self, 5, 5);
        }
        if (sub_main_00407FA8(self, 6, 6, 6)) {
            sub_main_00407EF0(self, 6, 6);
            { u8 *g_138 = &self->m_138; (*g_138) = 1; }
}
        if (sub_main_00407FA8(self, 7, 7, 7) && !sub_main_0043B8AC()) {
            sub_main_00407EF0(self, 7, 7);
        }
        if (sub_main_00407FA8(self, 8, 8, 8)) {
            sub_main_00407EF0(self, 8, 8);
        }
        if (sub_main_00407FA8(self, 9, 9, 9) && sub_main_00441834(self->m_110)) {
            sub_main_00407EF0(self, 9, 9);
        }
        if (sub_main_00407FA8(self, 10, 10, 10) && sub_main_00441834(self->m_110)) {
            u64 count = GetCount(self->m_124);
            u64 total = sub_main_00176540(self->m_120, 0xC);
            total += sub_main_00176540(self->m_120, 0x10);
            total += sub_main_00176540(self->m_120, 0x14);
            if (total == 0) {
                total = 1;
            }
            if (sub_main_0016FACC(count, total).m_quot >= 10) {
                sub_main_00407EF0(self, 10, 10);
            }
        }
        if (sub_main_00407FA8(self, 11, 11, 11) && sub_main_00441834(self->m_110)) {
            u64 count = GetCount(self->m_124);
            u64 total = sub_main_00176540(self->m_120, 0xD);
            total += sub_main_00176540(self->m_120, 0x11);
            total += sub_main_00176540(self->m_120, 0x15);
            if (total == 0) {
                total = 1;
            }
            if (sub_main_0016FACC(count, total).m_quot >= 10) {
                sub_main_00407EF0(self, 11, 11);
            }
        }
        if (sub_main_00407FA8(self, 12, 12, 12) && !sub_main_0043B8AC()) {
            sub_main_00407EF0(self, 12, 12);
        }
        if (sub_main_00407FA8(self, 13, 13, 13)) {
            sub_main_00407EF0(self, 13, 13);
        }
        if (sub_main_00407FA8(self, 14, 14, 14) && sub_main_00441834(self->m_110)) {
            sub_main_004E7304(sub_00126174(self->m_110));
        }
        if (sub_main_00407FA8(self, 15, 15, 15) && !sub_main_004E8F6C(&(*self->m_114)->m_3F10)) {
            sub_main_00407EF0(self, 15, 15);
        }
        if (sub_main_00407FA8(self, 16, 16, 16) && !sub_main_0043B8AC()) {
            sub_main_00407EF0(self, 16, 16);
        }
        if (sub_main_00407FA8(self, 17, 17, 17) && !sub_main_0043B8AC()) {
            sub_main_00407EF0(self, 17, 17);
        }
        if (sub_main_00407FA8(self, 18, 18, 18) && sub_main_004E8BF4(&(*self->m_114)->m_14818)) {
            sub_main_00407EF0(self, 18, 18);
        }
        if (sub_main_00407FA8(self, 21, 21, 21) && sub_main_004417A4(self->m_110, 0) &&
            sub_main_004E71E8(sub_00126174(self->m_110))) {
            sub_main_00407EF0(self, 21, 21);
        }
        if (sub_main_00407FA8(self, 19, 19, 19) && !sub_main_0043B8AC() && !sub_main_004EA770(&(*self->m_114)->m_1FDE0)) {
            sub_main_00407EF0(self, 19, 19);
        }
        if (sub_main_00407FA8(self, 20, 20, 20)) {
            sub_main_00407EF0(self, 20, 20);
        }
    }
}
