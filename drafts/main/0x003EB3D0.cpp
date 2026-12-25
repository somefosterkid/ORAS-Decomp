//@flags: fpreg
//! 0x003EB3D0 sub_main_003EB3D0
#include "types.h"
#include "Unk_main_003FBA14.h"
#include "Unk_main_vtable_005DF124.h"
#include "RemovedCall.h"
#include "main/Unk_sub_main_003EB3D0.h"
extern "C" s8 sub_main_004E6F00(const void *);

extern "C" Unk_003EB3D0_ObjA *sub_main_0052B1FC(Unk_3FBA_Mgr *mgr);
extern "C" Unk_003EB3D0_ObjB *sub_main_0052B114(Unk_3FBA_Mgr *mgr);
extern "C" Unk_003EB3D0_Global *sub_main_0012BA8C(void);
extern "C" void *sub_main_00139C3C(void);
extern "C" s32 sub_main_0012C924(void *p);
extern "C" void sub_main_00367DA8(void *owner, u32 *out);
extern "C" void sub_main_0044D288(void);
extern "C" void sub_main_003D7F28(void *p);
extern "C" Unk_3FBA_Heap *sub_main_0012BC9C(Unk_3FBA_Mgr *mgr);
extern "C" void sub_main_00108D40(Unk_3FBA_Mgr *mgr, Unk_3FBA_Event *event);

extern "C" s32 sub_main_003EB3D0(Unk_003EB3D0_Work *self, Unk_003EB3D0_Args *args) {
    switch (self->m_28) {
    case 0: {
        Unk_003EB3D0_ObjA *obj = sub_main_0052B1FC(args->m_18);
        obj->vf8(0);
        obj->vf6(0, 0, 0);
        self->m_28 = 3;
        break;
    }
    case 3:
        if (sub_main_004E6F00(sub_main_0012BA8C()) == 0) {
            self->m_28 = 1;
        } else if (sub_main_0012C924(sub_main_00139C3C()) != 0) {
            self->m_28 = 1;
        } else {
void *cb = args->m_14;
            if (self->m_1c == 0) {
                sub_main_00367DA8(args->m_14, &self->m_2c);
            } else {
                sub_removed(0, 0, 0);
            }
            self->m_28 = 4;
        }
        break;
    case 4: {
        Unk_3FBA_Mgr *mgr = args->m_18;
        Unk_main_vtable_005DF124 *event =
            new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005DF124(sub_main_0012BC9C(mgr));
        sub_main_00108D40(mgr, reinterpret_cast<Unk_3FBA_Event *>(event));
        self->m_28 = 5;
        break;
    }
    case 5:
        if (self->m_1c != 0) {
            sub_removed(0, 0, 0);
        } else {
            self->m_28 = 1;
        }
        break;
    default:
        sub_removed(0, 0, 0);
        break;
    case 1: {
        Unk_003EB3D0_ObjB *obj = sub_main_0052B114(args->m_18);
        sub_main_0044D288();
        obj->vf7();
        self->m_28 = 2;
        break;
    }
    case 2:
        sub_main_003D7F28(args->m_48->m_174);
        self->m_28 = 6;
        break;
    case 6:
        return 1;
    }
    return 0;
}
