//@flags: fpreg
//! DllContest:0x00005514 sub_DllContest_00005514
#include "types.h"
#include <string.h>
#include "DllContest/Unk_DllContestVtable_000150B0.h"
extern "C" u8 *sub_DllContest_000001C0(u32 size, void *heap);
extern "C" s32 sub_DllContest_00000360(int, int, int, int);
extern "C" ContestApResource *sub_DllContest_00000380(u8 *, void *, int, int);
extern "C" ContestApParticle *sub_DllContest_00000438(u32, ContestApEmitterDesc *, int);
extern "C" void sub_DllContest_00000440(ContestApParticle *, int);
extern "C" s32 sub_DllContest_00000448(ContestApParticle *);
extern const ContestApData data_DllContest_00014C00;

static __forceinline void NextStep(Unk_DllContestVtable_000150B0 *self) {
    self->m_8++;
}

extern "C" s32 sub_DllContest_00005514(Unk_DllContestVtable_000150B0 *self) {
    s32 done = 0;
    switch (self->m_8) {
    case 0: {
        ContestApScene *scene = self->m_4->m_1c;
        u8 *memory = sub_DllContest_000001C0(0x78, scene->m_1c);
        ContestApResource *resource = reinterpret_cast<ContestApResource *>(memory);
        if (memory != 0) {
            resource = sub_DllContest_00000380(memory, scene->m_1c->vf13(), 0x108, 1);
        }
        self->m_c = resource;
        ContestApEmitterDesc desc;
        memcpy(&desc, &data_DllContest_00014C00.m_48, sizeof desc);
        desc.m_resource = self->m_c;
        self->m_14[0] = sub_DllContest_00000438(self->m_10, &desc, 0);
        self->m_14[0]->m_bc = 0x5A;
        self->m_14[0]->vf28(180.0f);
        sub_DllContest_00000360(0x100120, 0, -1, 0);
        sub_DllContest_00000360(0x100085, 0, -1, 0);
        self->m_8++;
    }
    case 1:
        self->m_b8++;
        if (self->m_b8 > self->m_b4) {
            self->m_b8 = 0;
            NextStep(self);
        }
        break;
    case 2: {
        ContestApEmitterDesc desc;
        memcpy(&desc, &data_DllContest_00014C00.m_5c, sizeof desc);
        desc.m_resource = self->m_c;
        self->m_14[1] = sub_DllContest_00000438(self->m_10, &desc, 0);
        self->m_14[1]->m_bc = 0x5A;
        sub_DllContest_00000440(self->m_14[1], 0x16);
        self->m_14[1]->vf4(self->m_dc);
        self->m_8++;
    }
    case 3: {
        if (self->m_b8 >= 0x2D && self->m_d4 == 0) {
            self->m_d4 = 1;
        } else {
            self->m_b8++;
        }
        for (u32 i = 0; i < self->m_ac; i++) {
            if (self->m_14[i] != 0) {
                if (sub_DllContest_00000448(self->m_14[i]) == 0) {
                    return done;
                }
                self->m_14[i] = 0;
            }
        }
        NextStep(self);
        break;
    }
    case 4:
        if (self->m_c != 0) {
            delete self->m_c;
            self->m_c = 0;
        }
        self->m_8 = 0;
        self->m_d4 = 0;
        done = 1;
        self->m_b8 = 0;
        break;
    }
    return done;
}
