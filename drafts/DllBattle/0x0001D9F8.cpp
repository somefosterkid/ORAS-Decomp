//@flags: fpreg
#include "types.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"
#include "Unk_main_vtable_005DF560.h"

extern "C" u32 sub_DllBattle_000003E0(void *a, u32 b);
extern "C" int sub_DllBattle_00000820(u32 a, u32 b);
extern "C" void sub_DllBattle_000715CC(void);
extern "C" int sub_DllBattle_00071668(u32 a);
extern "C" void sub_DllBattle_000716F0(Unk_main_vtable_005DF560 *t, u32 a);
extern "C" void sub_DllBattle_00071748(u32 a, u32 b);
extern "C" void sub_DllBattle_0007180C(u32 a, u32 b);
extern "C" void sub_DllBattle_000718D0(void);
extern "C" u32 sub_DllBattle_0007A770(u32 a);
extern "C" u32 sub_DllBattle_0007A934(void *p, u32 a);

//! DllBattle:0x0001D9F8 sub_DllBattle_0001D9F8
extern "C" u32 sub_DllBattle_0001D9F8(Unk_main_vtable_005DF560 *self, u32 *p)
{
    Unk_main_vtable_005DF560*self_c = self;
    u8 *ctl = *(u8 **)(self_c->m_4 + 0x10);
    if (ctl[0] == 0 || ctl[0] == 1) {
        u32 v = sub_DllBattle_0007A770(((u8 *)p)[0x19]);
        u8 *base = (u8 *)self_c->m_4; u32 bv = base[0x815];
        if (v == bv && sub_DllBattle_00000820(*(u32 *)(base + 0x7c), p[0]) == 0) {
            u32 n = (*(u8 **)(self_c->m_4 + 0x10))[0xa3];
            if (n < 8) {
                u32 hp = (u16)sub_DllBattle_0007A934(p, 0xf);
                u32 lim = (n + 1) * 10;
                if (lim < hp && (u16)sub_DllBattle_000003E0(data_DllBattle_001092B0.m_54, hp + lim + 1) >= lim) {
                    if ((p[9] & 7) != 0) return 4;
                    u32 r = (u16)sub_DllBattle_000003E0(data_DllBattle_001092B0.m_54, 0x100);
                    s32 d = hp - lim;
                    if (d > (s32)r) {
                        sub_DllBattle_000718D0();
                        sub_DllBattle_0007180C(2, ((u8 *)p)[0x19]);
                        sub_DllBattle_00071748(0x42, 0);
                        sub_DllBattle_000716F0(self, 0xe);
                        if (sub_DllBattle_00071668(0x42) == 0) {
                            sub_DllBattle_000715CC();
                            return 2;
                        }
                        sub_DllBattle_000715CC();
                    }
                    if (d > (s32)(u16)(r - d)) return 3;
                    return 4;
                }
            }
        }
    }
    return 0;
}
