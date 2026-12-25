//@flags: fpreg
//! DllBattle:0x00086A00 sub_DllBattle_00086A00
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_00086A00.h"

extern "C" void f_DllBattle_0002B170(...);
extern "C" int sub_DllBattle_00000470(s32 a0);
extern "C" int sub_DllBattle_00001CD8(int a0);
extern "C" int sub_DllBattle_00045818(Unk_sub_DllBattle_00086A00_C8 *p);
extern "C" int sub_DllBattle_000459E4(void);
extern "C" void sub_DllBattle_00046854(Unk_sub_DllBattle_00086A00_C8 *p);
extern "C" void sub_DllBattle_00078568(Unk_sub_DllBattle_00086A00_C8 *p, u16 a, u16 b);
extern "C" void sub_DllBattle_00086D14(...);

static __forceinline bool Contains(u16 pos, const Unk_sub_DllBattle_00086A00_Obj *obj) {
    u8 pos_in = pos;
    if (pos_in < 4) {
        for (u32 i = 0; i < 10; i += 2) {
            if (obj->m_7ec[i] == pos_in || obj->m_7ec[i + 1] == pos_in) {
                return true;
            }
        }
    }
    return false;
}

static __forceinline void MarkAll(Unk_sub_DllBattle_00086A00_Obj *obj) {
    for (u32 i = 0; i < 4; i++) {
        if (Contains(i, obj)) {
            obj->m_828[i]->m_9f |= 0x80;
        }
    }
}

extern "C" void sub_DllBattle_00086A00(Unk_sub_DllBattle_00086A00_Arg0 *self, Unk_sub_DllBattle_00086A00_Arg1 *work) {
    Unk_sub_DllBattle_00086A00_Arg0 *self_c = self;
    if (self_c->m_91 == 2 && !work->m_2_4 && !work->m_2_5 && work->m_a != 0) {
        bool countChanged = false;
        if (work->m_2_3) {
            work->m_2_3 = 0;
            if (work->m_2_0) {
                if (work->m_c < work->m_8) {
                    work->m_c++;
                    if (work->m_8 == work->m_c) {
                        work->m_6 = work->m_8;
                        if (self_c->m_c8) {
                            {
                                sub_DllBattle_00078568(self_c->m_c8, work->m_8, (*((u16 *) (&work->m_8))));
                            }
                        }
                    }
                }
                return;
            }
            if (work->m_6 < work->m_a && work->m_0 == 0) {
                countChanged = true;
                work->m_6++;
                if (work->m_4 == 0) {
                    work->m_8 = work->m_6;
                }
            }
        }
        if (work->m_6 != 0 && self_c->m_c8) {
            switch (work->m_0) {
            case 1:
                if (sub_DllBattle_000459E4()) {
                    work->m_0 = 2;
                    work->m_2_2 = 1;
                }
                break;
            case 0:
                {
                    bool valueChanged = false;
                    switch (sub_DllBattle_00045818(self_c->m_c8)) {
                    case 2:
                        work->m_1 = 1;
                        MarkAll(self_c->m_0);
                        sub_DllBattle_00046854(self_c->m_c8);
                        work->m_2_1 = 1;
                        work->m_0 = 1;
                        f_DllBattle_0002B170(self_c->m_c8, work->m_6, 1);
                        f_DllBattle_0002B170(sub_DllBattle_00001CD8(sub_DllBattle_00000470(0x1E)));
                        self_c->m_0->m_81c |= 0x20;
                        break;
                    case 0:
                        if (work->m_8 > 1) {
                            work->m_8--;
                            valueChanged = true;
                        }
                        work->m_4 = 0x2D;
                        break;
                    case 1:
                        if (work->m_8 < work->m_a) {
                            work->m_8++;
                            valueChanged = true;
                        }
                        work->m_4 = 0x2D;
                        break;
                    }
                    if (valueChanged || countChanged) {
                        sub_DllBattle_00078568(self_c->m_c8, work->m_6, work->m_8);
                    }
                    if (work->m_4 != 0) {
                        if (--work->m_4 == 0) {
                            work->m_1 = 2;
                            {
                                Unk_sub_DllBattle_00086A00_Obj *obj = self_c->m_0;
                                for (u32 i = 0; i < 4; i++) {
                                    if (Contains(i, obj)) {
                                        obj->m_828[i]->m_9f |= 0x80;
                                    }
                                }
                            }
                            sub_DllBattle_00046854(self_c->m_c8);
                            work->m_2_1 = 1;
                            work->m_0 = 1;
                            sub_DllBattle_00086D14(sub_DllBattle_00001CD8(sub_DllBattle_00000470(0x1E)));
                        }
                    }
                    break;
                }
            }
        }
    }
}
