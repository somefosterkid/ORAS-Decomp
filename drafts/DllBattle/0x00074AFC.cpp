//@flags: fpreg
//! DllBattle:0x00074AFC sub_DllBattle_00074AFC
#include "types.h"
#include "DllBattle/Unk_DllBattle_00074AFC.h"

extern "C" void sub_DllBattle_000003A8(s32, s32, s32, Unk_DllBattle_00074AFC_Setup *);
extern "C" s32 sub_DllBattle_00000828(void *, s32);
extern "C" void sub_DllBattle_0002E4E4(void *, Unk_DllBattle_00074AFC_Work *, s32 *, s32 *, s32);
extern "C" s32 sub_DllBattle_0007A934(Unk_DllBattle_00074AFC_Poke *, s32);

static inline void TwinHeld(u8 *alive, int kHeld)
{
    alive[1] = kHeld;
}

extern "C" u32 sub_DllBattle_00074AFC(void *self, Unk_DllBattle_00074AFC_Work *work)
{
    s32 d0;
    u8 total[2];
    u8 alive[2];
    TwinHeld(alive, 0);
    total[1] = 0;
    alive[0] = 0;
    total[0] = 0;
    Unk_DllBattle_00074AFC_Work *work_in1 = work;
    for (u32 i = 0; i < 4; i++) {
        Unk_DllBattle_00074AFC_Setup *setup = work->m_4;
        u8 id = i;
        if (id >= 4) {
            continue;
        }
        u32 k;
        for (k = 0; k < 10; k += 2) {
            if (setup->m_7ec[k] == id || setup->m_7ec[k + 1] == id) {
                goto found;
            }
        }
        continue;
found:
        {
            Unk_DllBattle_00074AFC_Parties *parties = work_in1->m_8;
            if (i >= 4) {
                sub_DllBattle_000003A8(0, 0, 0, setup);
            }
            Unk_DllBattle_00074AFC_Party *party = &parties->m_4[i];
            if (party->m_18 != 0) {
                s32 j = 0;
                u32 side = i & 1;
                Unk_DllBattle_00074AFC_Party *party_in1 = party;
                {
                    s32 n = 0;
                    for (; j < party->m_18; j++) {
                        Unk_DllBattle_00074AFC_Poke *p = party_in1->m_0[j];
                        if (sub_DllBattle_00000828(p->m_0, 2) != 0) {
                            continue;
                        } else {
                            Unk_DllBattle_00074AFC_Poke * p_in = p;
                            if (sub_DllBattle_0007A934(p_in, 0xD) != 0) {
                                n++;
                            }
                        }
                    }
                    alive[side] = alive[side] + (s8)n;
                }
                total[side] += party_in1->m_18;
            }
        }
    }
    u32 me = work_in1->m_4->m_815 & 1;
    u32 me_in1 = me;
    void * self_in = self;
    if (((u8) alive[me]) == 0 && ((u8) alive[me_in1 ^ 1]) != 0) {
        return 0;
    }
    bool h0 = ((u8) alive[me_in1 ^ 1]) == 0;
    if (h0 && ((u8) alive[me_in1]) != 0) {
        return 1;
    }
    u8 mode = work_in1->m_4->m_10->m_0;
    u32 ret;
    if (mode == 2 || mode == 3) {
        u32 win;
        if (alive[0] == 0) {
            Unk_DllBattle_00074AFC_Log *logs = work_in1->m_ca4;
            Unk_DllBattle_00074AFC_Log * logs_in = logs;
            u32 s = 0;
            for (;;) {
                if (logs_in[s].m_0 != 0) {
                    if (((u8) (logs_in[s].m_19[logs_in[s].m_0 - 1])) == 0x1F) {
                        return 2;
                    }
                    win = ((u8) (logs_in[s].m_19[logs_in[s].m_0 - 1])) >= 0xC;
                    if (win == me_in1) {
                        return 1;
                    }
                    return 0;
                }
                s++;
                if (s >= 4) {
                    return 2;
                }
            }
        } else {
            d0 = total[0] - alive[0];
            s32 kept1 = 1;
            if (d0 < ((s32) (total[1] - alive[1]))) {
                win = 0;
            } else if (!(d0 > ((s32) (total[1] - alive[1])))) {
                s32 x[2];
                s32 y[2];
                void * self_c = self_in;
                sub_DllBattle_0002E4E4(self_c, work_in1, &x[0], &y[0], 0);
                sub_DllBattle_0002E4E4(self_c, work_in1, &x[1], &y[1], 1);
                if (y[0] > (u32)y[1]) {
                    win = 0;
                } else if (y[0] < y[1]) {
                    win = 1;
                } else {
                    s32 h2 = 1;
                    if (x[0] > (u32)x[h2]) {
                        win = 0;
                    } else if (x[0] < x[h2]) {
                        s32 h1 = kept1;
                        win = h1;
                    } else {
                        return 2;
                    }
                }
            } else {
                win = kept1;
            }
        }
        if (win == me_in1 & 0xffff) {
            return 1;
        }
        ret = 0;
    } else {
        ret = 2;
    }
    return ret;
}
