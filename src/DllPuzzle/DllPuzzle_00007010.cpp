//@flags: fpreg
//! DllPuzzle:0x00007010 sub_DllPuzzle_00007010
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_0039DE78.h"
#include "main/Unk_main_0049F088.h"
#include "DllBattle/Land4614.h"
#include "DllPuzzle/PuzzlePartBoard.h"
#include "DllPuzzle/Unk_DllPuzzle_this_00007010.h"
#include "DllPuzzle/sub_DllPuzzle_000001C8.h"
#include "DllPuzzle/sub_DllPuzzle_00000740.h"
#include "DllPuzzle/sub_DllPuzzle_00000748.h"
#include "DllPuzzle/sub_DllPuzzle_00000750.h"
#include "DllPuzzle/sub_DllPuzzle_00000758.h"

extern "C" void sub_DllPuzzle_00007010(Unk_DllPuzzle_this_00007010 *self, s32 arg1) {
    Unk_main_0012F9EC *table;
    Unk_main_0039DE78Obj *obj;
    Unk_main_Heap13 *heap1;
    Unk_main_Heap13 *heap0;
    obj = static_cast<Unk_main_0039DE78Obj *>(operator new(sizeof(Unk_main_0039DE78Obj), self->m_4->m_0));
    if (obj != 0) {
        obj = sub_DllPuzzle_00000740(obj, 0, 0, 0, 1, 0);
    }
    self->m_10 = obj;
    self->m_20 = 0;
    self->m_1c = arg1;
    heap1 = self->m_4->m_4;
    heap0 = self->m_4->m_0;
    void *owner = self->m_4->m_14;
    table = sub_DllPuzzle_000001C8(owner);
    if (sub_DllPuzzle_00000748(table, 0x12) == 0) {
        sub_DllPuzzle_00000750(table, heap0->vf13(), 0x12, 0);
    }
    {
    Unk_DllBattle_4614_EffectReq req;
    req.m_type = 0x10;
    req.m_id = 0;
    req.m_flag = 0;
    req.m_handle = 0;
    req.m_heap = 0;
    req.m_14 = 0;
    {
        req.m_size = 0;
        req.m_data = 0;
        Unk_DllPuzzle_this_00007010 *self_in = self;
        req.m_24 = 0;
        req.m_res = 0x12;
        req.m_id = self_in->m_1c;
        req.m_handle = heap1->vf13();
        req.m_14 = heap1->vf13();
        req.m_heap = heap1->vf13();
        req.m_size = 0x80;
        req.m_data = &self_in->m_14;
        req.m_24 = &self_in->m_18;
        sub_DllPuzzle_00000758(table, &req);
    }
    }
    self->m_8 = 0;
}
