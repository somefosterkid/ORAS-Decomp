//@flags: fpreg
//! DllPuzzle:0x0000649C sub_DllPuzzle_0000649C
#include "types.h"
#include "DllPuzzle/PuzzleFlowSetup.h"

extern "C" void *sub_DllPuzzle_00000288(u32 size, void *heap);
extern "C" void sub_DllPuzzle_000002D8(u32 a, u32 b, u32 c);
extern "C" void *sub_DllPuzzle_00000738(void *mem);
extern "C" void *sub_DllPuzzle_00000740(void *mem, s32 a, s32 b, s32 c, s32 d, s32 e);
extern "C" void *sub_DllPuzzle_000001C8(void *owner);
extern "C" s32 sub_DllPuzzle_00000748(void *obj, s32 key);
extern "C" void sub_DllPuzzle_00000750(void *obj, s32 res, s32 id, s32 flag);
extern "C" void sub_DllPuzzle_00000758(void *obj, PuzzleFlowRequest *req);
extern "C" s32 data_DllPuzzle_0000D310[];

static __forceinline void SetObject(void **p, void *obj) {
    p[0] = obj;
    p[1] = 0;
}

extern "C" void sub_DllPuzzle_0000649C(PuzzleFlowSetup *self) {
    u8 i;
    PuzzleFlowSource *heap = self->m_34->m_0;
    for (i = 0; i < 2; i++) {
        void *mem = sub_DllPuzzle_00000288(0xB0, heap);
        if (mem) {
            mem = sub_DllPuzzle_00000738(mem);
        }
        SetObject(&self->m_44[i].m_0[0], mem);
        void *mem2 = sub_DllPuzzle_00000288(0x40, self->m_34->m_0);
        if (mem2) {
            mem2 = sub_DllPuzzle_00000740(mem2, 0, 0, 0, 1, 0);
        }
        SetObject(&self->m_44[i].m_0[1], mem2);
        self->m_44[i].m_14 = 0;
        u8 kind = self->m_34->m_2c[0];
        if (kind == 3) {
            kind = self->m_34->m_2c[1];
        }
        if (kind >= 3) {
            sub_DllPuzzle_000002D8(0, 0, 0);
        }
        PuzzleFlowSlot &slot = self->m_44[i];
        slot.m_10 = data_DllPuzzle_0000D310[i + kind * 2];
        PuzzleFlowParams *params = self->m_34;
        void *owner = params->m_14;
        PuzzleFlowSource *target = params->m_4;
        PuzzleFlowSource *source = params->m_0;
        {
            void *obj = sub_DllPuzzle_000001C8(owner);
            if (sub_DllPuzzle_00000748(obj, 0x12) == 0) {
                sub_DllPuzzle_00000750(obj, source->vf13(), 0x12, 0);
            }
            PuzzleFlowRequest req(0x12);
            req.m_8 = slot.m_10;
            void **h0 = slot.m_0;
            req.m_10 = target->vf13();
            req.m_14 = target->vf13();
            req.m_18 = target->vf13();
            req.m_1c = 0x80;
            req.m_20 = static_cast<void *>(&h0[2]);
            req.m_24 = &slot.m_c;
            sub_DllPuzzle_00000758(obj, &req);
        }
        self->m_39 = 0;
    }
}
