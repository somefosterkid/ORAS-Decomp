//@flags: fpreg
//! 0x00346BCC sub_main_00346BCC
#include "types.h"
#include "Unk_main_vtable_005DD044.h"
#include "proto/sub_00126174.h"

extern "C" s32 sub_main_001288DC(s32, s32, s32, s32, s32 *);
extern "C" s32 sub_main_0012894C(s32, s32, s32 *);

extern "C" s32 sub_main_00128E4C(s32 arg0, s32 arg1, void *arg2) {
    s32 twinVec[3];

    twinVec[2] = 0;
    sub_main_0012894C(arg0, arg1, &twinVec[0]);
    sub_main_001288DC(arg0, twinVec[1], twinVec[0], (s32)arg2, &twinVec[2]);
    return twinVec[2];
}

extern "C" void *sub_main_0012BB4C(Unk_main_Heap *, s32, u32);
extern "C" s32 sub_main_0011CA10(s32, s32);
#include "Unk_Rec20_00134AD8.h"
extern "C" s32 sub_main_00134AD8(Unk_Rec20_00134AD8 *, void *, s32, int);
extern "C" s32 sub_main_0036F030(s32, s32, s32, void *, u32, s32 *);

static __forceinline int LoadState(const Unk_main_vtable_005DD044 *p) {
    if (p->m_20 == 0) {
        if (p->m_24 != 0) return 0;
        return 1;
    }
    if (p->m_1c == 1) return 2;
    return 3;
}

static __forceinline int State(const Unk_main_vtable_005DD044 *const &p) {
    if (p->m_20 == 0) {
        return 0;
    }
    if (p->m_1c == 1) {
        return 1;
    }
    return 2;
}

extern "C" void sub_main_00346BCC(Unk_main_vtable_005DD044 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp8 = 0;
    if (arg4 != 0) {
        switch (LoadState(self)) {
        case 0:
            self->m_20 = sub_main_0012BB4C(self->m_2c, self->m_24, self->m_28);
            break;
        case 1:
            sub_00126174(0, 0, 0);
            break;
        case 2:
            sub_main_00174A14(&self->m_8);
            self->m_1c = 0;
            break;
        }
        sub_main_0036F030(arg2, arg3, arg1, self->m_20, self->m_24, &sp8);
    } else {
        sp8 = sub_main_0011CA10(arg2, arg3);
        switch (State(self)) {
        case 0:
            self->m_20 = sub_main_0012BB4C(self->m_2c, sp8, self->m_28);
            break;
        case 1:
            sub_main_00174A14(&self->m_8);
            self->m_1c = 0;
            break;
        }
        sub_main_00128E4C(arg2, arg3, self->m_20);
    }
    Unk_main_LytTexRec rec;
    sub_main_00134AD8(reinterpret_cast<Unk_Rec20_00134AD8 *>(&rec), self->m_20, sp8, 0x02010000);
    self->m_8 = rec;
    self->m_1c = 1;
    self->m_4 = 1;
    self->m_30 = sp8;
}
