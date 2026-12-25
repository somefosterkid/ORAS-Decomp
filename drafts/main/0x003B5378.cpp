//! 0x003B5378 sub_main_003B5378
#include "types.h"
#include "main/Unk_sub_main_0014FD54_Arg0.h"
#include "Unk_main_vtable_005DE8C4.h"
#include "main/sub_main_00153318.h"
#include "proto/sub_main_001532E0.h"
#include "proto/sub_main_0014FD54.h"

extern "C" {
s32 sub_main_0014EB30(void);
s32 sub_main_0014EB54(u16 a0);
void sub_main_0014EB80(s32 a0, s32 a1);
void sub_main_0014EBEC(u16 a0);
u32 sub_main_0015334C(Unk_main_vtable_005DE8C4 *accessor, u32 index);
s32 sub_main_00169100(u32 a0, u32 a1);
void sub_main_0014FB88(Unk_main_vtable_005DE8C4 *accessor, u32 index, u16 value);
void sub_main_0014F3DC(Unk_main_vtable_005DE8C4 *accessor, u32 index, u8 value);
void sub_main_0014F530(Unk_main_vtable_005DE8C4 *accessor, u32 index, u8 value);
void sub_removed(s32 a0, s32 a1, s32 a2);
}

static __forceinline Unk_main_vtable_005DE8C4 *AccessorOf(Unk_sub_main_0014FD54_Arg0 *arg0)
{
    return static_cast<Unk_main_vtable_005DE8C4 *>(arg0->m_c);
}

static __forceinline void Call1(Unk_main_vtable_005DE8C4 *const &a0, u8 a1, const u16 &a2) { sub_main_0014FB88(a0, a1, a2); }
extern "C" u32 sub_main_003B5378(Unk_sub_main_0014FD54_Arg0 * arg0, u16 * out, s32 * count) {
    s32 *count_c = count;
    u32 n;
    u32 i;
    u32 a0;
    u32 uVar5;
    u8 bVar1;
    s32 v0;
    s32 v1;
    s32 v1_c;
    v0 = sub_main_00153318(arg0->m_c);
    {
        v1 = sub_main_001532E0(arg0->m_c);
        v1_c = v1;
    }
    {
        { u32 rc = sub_main_0014FD54(arg0); uVar5 = rc; }
    }
    sub_main_0014EB80(v0, v1_c);
    s32 iVar7 = 0;
    iVar7 = 0;
    {
        n = sub_main_0014EB30();
    }
    for (i = 0; i < n; i++) {
        a0 = sub_main_0014EB54((u16)i);
        sub_main_0014EBEC((u16)i);
        if (a0 > uVar5) {
            return 3;
        }
        if (uVar5 == a0) {
            if (*count_c == iVar7) {
                *out = (u16)i;
                *count_c = *count_c + 1;
                bVar1 = 0;
                do {
                    if (sub_main_0015334C(AccessorOf(arg0), bVar1) == i) {
                        return 2;
                    }
                    bVar1 = bVar1 + 1;
                } while (bVar1 < 4);
                bVar1 = 0;
                do {
                    u32 found = sub_main_0015334C(AccessorOf(arg0), bVar1);
                    if (found == 0) {
                        if (!(bVar1 < 4)) {
                            sub_removed(0, 0, 0);
                        } else {
                            s8 uVar2 = (u8)sub_main_00169100(i, 5);
                            Call1(AccessorOf(arg0), bVar1, (u16)i);
                            sub_main_0014F3DC(AccessorOf(arg0), bVar1, 0);
                            sub_main_0014F530(AccessorOf(arg0), bVar1, uVar2);
                        }
                        return 0;
                    }
                    bVar1 = bVar1 + 1;
                } while (bVar1 < 4);
                return 1;
            } else {
                iVar7 = iVar7 + 1;
            }
        }
    }
    return 3;
}
