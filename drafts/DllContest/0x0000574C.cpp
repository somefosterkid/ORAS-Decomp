//@flags: fpreg
//! DllContest:0x0000574C sub_DllContest_0000574C
#include "types.h"
#include "Vec3.h"
#include "DllContest/Unk_DllContest_ParticleSetup.h"

extern "C" void *sub_DllContest_000001C0(u32 size, void *heap);
extern "C" u32 sub_DllContest_00000360(int, int, int, int);
extern "C" Unk_main_vtable_005DD6F8 *sub_DllContest_00000380(void *mem, Unk_main_Heap *heap, u32 arc, u32 mode);
extern "C" Unk_DllContest_Model *sub_DllContest_00000438(Unk_DllContest_ModelMgr *mgr, Unk_DllContest_ModelDesc *desc, s32 arg);
extern "C" s32 sub_DllContest_00000448(Unk_DllContest_Model *model);

extern const Unk_DllContest_Tables data_DllContest_00014C00;

extern "C" s32 sub_DllContest_0000574C(Unk_DllContest_ParticleState *self)
{
    s32 done = 0;
    switch (self->m_8) {
    case 0: {
        Unk_DllContest_IdTable ids = data_DllContest_00014C00.m_ids;
        Unk_DllContest_Scene *scene = self->m_4->m_1c;
        s32 kind = scene->vf96();
        void *mem = sub_DllContest_000001C0(sizeof(Unk_main_vtable_005DD6F8), scene->m_1c);
        if (mem != 0) {
            mem = sub_DllContest_00000380(mem, scene->m_1c->vf13(), 0x108, 1);
        }
        self->m_c = static_cast<Unk_main_vtable_005DD6F8 *>(mem);
        Unk_DllContest_ModelDesc desc = data_DllContest_00014C00.m_desc;
        desc.m_arc = self->m_c;
        desc.m_id = ids.m_id[kind];
        Unk_DllContest_Stage *stage = scene->m_104;
        Vec3 pos;
        stage->vf61(0xF, &pos);
        for (u32 i = 0; i < self->m_ac; i++) {
            self->m_14[i] = sub_DllContest_00000438(self->m_10, &desc, 0);
            self->m_14[i]->m_bc = -1;
            self->m_14[i]->vf3(&pos);
            switch (stage->m_17c) {
            case 0: {
                Vec3 scale;
                scale.Set(2.0f, 2.0f, 2.0f);
                self->m_14[i]->vf17(&scale, 1);
                break;
            }
            case 1: {
                Vec3 scale;
                scale.Set(3.0f, 3.0f, 3.0f);
                self->m_14[i]->vf17(&scale, 1);
                break;
            }
            case 2: {
                Vec3 scale;
                scale.Set(4.0f, 4.0f, 4.0f);
                self->m_14[i]->vf17(&scale, 1);
                break;
            }
            }
        }
        sub_DllContest_00000360(0x100123, 0, -1, 0);
        self->m_8++;
    }
    case 1:
        if (self->m_c != 0) {
            delete self->m_c;
            self->m_c = 0;
        }
        self->m_8++;
    case 2:
        for (u32 i = 0; i < self->m_ac; i++) {
            if (self->m_14[i] != 0) {
                if (self->m_d0 != 0) {
                    self->m_14[i]->m_bc = 0;
                }
                if (sub_DllContest_00000448(self->m_14[i]) != 0) {
                    self->m_14[i] = 0;
                } else {
                    if (self->m_d0 == 0) {
                        return done;
                    }
                    break;
                }
            }
        }
        self->m_d0 = 0;
        done = 1;
        self->m_8 = 0;
        break;
    }
    return done;
}
