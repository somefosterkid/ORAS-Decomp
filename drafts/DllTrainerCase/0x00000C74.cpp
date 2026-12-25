//@flags: fpreg
//! DllTrainerCase:0x00000C74 sub_DllTrainerCase_00000C74
#include "types.h"
#include "DllTrainerCase/Unk_DllTrainerCase_C74_Types.h"

extern "C" u8 data_DllTrainerCase_00004008[];
extern "C" u8 data_DllTrainerCase_00004028[];
extern "C" const char *const data_DllTrainerCase_00004168[];
extern "C" const Unk_DllTrainerCase_C74_Pair data_DllTrainerCase_000042B4[];
extern "C" const char *const data_DllTrainerCase_000042D4[];

extern "C" void sub_DllTrainerCase_00000188(void *a0, s32 a1, s32 a2);
extern "C" void sub_DllTrainerCase_00000190(void *a0, s32 a1);
extern "C" void sub_DllTrainerCase_000001B8(s32 a0, s32 a1, s32 a2);
extern "C" Unk_DllTrainerCase_C74_List *sub_DllTrainerCase_000001E0(u32 size, Unk_DllTrainerCase_C74_Heap *heap);
extern "C" u32 sub_DllTrainerCase_00000210(void *a0);
extern "C" void sub_DllTrainerCase_00000218(void *a0, Unk_DllTrainerCase_C74_Heap *heap);
extern "C" void sub_DllTrainerCase_00000220(Unk_DllTrainerCase_C74_Obj *a0, Unk_DllTrainerCase_C74_Work *a1, s32 a2);
extern "C" u32 sub_DllTrainerCase_00000228(Unk_DllTrainerCase_C74_Obj *a0);
extern "C" u32 sub_DllTrainerCase_00000230(Unk_DllTrainerCase_C74_Obj *a0);
extern "C" void *sub_DllTrainerCase_00000238(Unk_DllTrainerCase_C74_Obj *a0, s32 a1);
extern "C" Unk_DllTrainerCase_C74_List *sub_DllTrainerCase_00000240(Unk_DllTrainerCase_C74_List *a0, Unk_DllTrainerCase_C74_Work *a1, u32 a2, u32 a3, void *a4, const u8 *a5, s32 a6);
extern "C" void sub_DllTrainerCase_00000248(Unk_DllTrainerCase_C74_Obj *a0, Unk_DllTrainerCase_C74_List *a1);
extern "C" void sub_DllTrainerCase_00000250(Unk_DllTrainerCase_C74_Obj *a0, Unk_DllTrainerCase_C74_Work *a1, void *a2, const u8 *a3, s32 a4);
extern "C" void *sub_DllTrainerCase_00000258(Unk_DllTrainerCase_C74_Obj *a0);
extern "C" void sub_DllTrainerCase_00000260(void *a0, s32 a1, const char *a2, s32 a3);
extern "C" void *sub_DllTrainerCase_00000268(void *a0, s32 a1);
extern "C" u8 sub_DllTrainerCase_00000270(void *a0);
extern "C" void sub_DllTrainerCase_00000278(void *a0, s32 a1);
extern "C" void sub_DllTrainerCase_00000280(void *a0, void *a1, s32 a2, s32 a3);
extern "C" s32 sub_DllTrainerCase_00000288(void *a0, Unk_DllTrainerCase_C74_Request *a1);
extern "C" void sub_DllTrainerCase_00000FA8(Unk_DllTrainerCase_C74_Obj *a0);
extern "C" void sub_DllTrainerCase_0000134C(Unk_DllTrainerCase_C74_Obj *a0);
extern "C" void sub_DllTrainerCase_00002F00(Unk_DllTrainerCase_C74_Obj *a0, u32 a1, u32 a2);

static __forceinline void LoadHeap(Unk_DllTrainerCase_C74_Obj *self, Unk_DllTrainerCase_C74_Heap *heap)
{
    sub_DllTrainerCase_00000218(self->m_160, heap);
}

static __forceinline Unk_DllTrainerCase_C74_List *CreateList(Unk_DllTrainerCase_C74_Obj *self)
{
    Unk_DllTrainerCase_C74_List *list = sub_DllTrainerCase_000001E0(sizeof(Unk_DllTrainerCase_C74_List), self->m_74->m_4);
    if (list != 0) {
        Unk_DllTrainerCase_C74_Work *work = self->m_74;
        u32 a = sub_DllTrainerCase_00000228(self);
        u32 b = sub_DllTrainerCase_00000230(self);
        void *c = sub_DllTrainerCase_00000238(self, 1);
        list = new (sub_DllTrainerCase_00000240(list, work, a, b, c, data_DllTrainerCase_00004008, 4)) Unk_DllTrainerCase_C74_List;
    }
    return list;
}

static __forceinline void SetPane(Unk_DllTrainerCase_C74_Obj *self, s32 side, const char *const &name, s32 on)
{
    sub_DllTrainerCase_00000260(sub_DllTrainerCase_00000258(self), side, name, on);
}

extern "C" void sub_DllTrainerCase_00000C74(Unk_DllTrainerCase_C74_Obj *self, u32 arg1, u8 arg2, void *arg3, u32 arg4, u8 arg5)
{
    self->m_a8 = sub_DllTrainerCase_00000210(arg3);
    self->m_ac = arg2;
    self->m_9e = arg5;
    LoadHeap(self, self->m_74->m_4);
    sub_DllTrainerCase_00000220(self, self->m_74, 1);
    sub_DllTrainerCase_00000FA8(self);
    Unk_DllTrainerCase_C74_List *list = CreateList(self);
    Unk_DllTrainerCase_C74_List * list_in = list;
    self->m_84 = list_in;
    sub_DllTrainerCase_00000248(self, list_in);
    sub_DllTrainerCase_00000188(self->m_84, 0, 0);
    sub_DllTrainerCase_00000188(self->m_84, 1, 0);
    sub_DllTrainerCase_00000250(self, self->m_74, sub_DllTrainerCase_00000238(self, 1), data_DllTrainerCase_00004028, 8);
    sub_DllTrainerCase_00000190(self, 0);
    sub_DllTrainerCase_0000134C(self);
    s32 cur = self->m_ac;
    u32 num = self->m_a8;
    for (s32 i = 0; i < 4; i++) {
        s8 sel = 0;
        if (i == cur) {
            sel = 1;
        }
        SetPane(self, 0, data_DllTrainerCase_000042B4[i].m_0, sel);
        SetPane(self, 1, data_DllTrainerCase_000042B4[i].m_4, sel);
    }
    for (u32 i = 0; i < 8; i++) {
        if (i < num) {
            SetPane(self, 1, data_DllTrainerCase_000042D4[i], 1);
        } else {
            SetPane(self, 1, data_DllTrainerCase_000042D4[i], 0);
        }
    }
    sub_DllTrainerCase_00002F00(self, arg1, arg4);
    self->m_197 = sub_DllTrainerCase_00000270(sub_DllTrainerCase_00000268(self->m_94, 0));
    sub_DllTrainerCase_00000278(sub_DllTrainerCase_00000268(self->m_94, 0), 1);
    self->m_194 = 1;
    sub_DllTrainerCase_00000280(self->m_90, self->m_74->m_8, 0x98, 0);
    for (s32 i = 0; i < 16; i++) {
        Unk_DllTrainerCase_C74_Request req;
        req.m_4 = 0x98;
        req.m_8 = data_DllTrainerCase_00004168[i];
        req.m_c = 1;
        req.m_10 = self->m_74->m_4->v34();
        req.m_14 = self->m_74->m_8;
        req.Set18(self->m_74->m_8, 0x80);
        req.Set20(&self->m_198[i], &self->m_1d8[i]);
        Unk_DllTrainerCase_C74_Request * arg6_1 = &req;
        if (!sub_DllTrainerCase_00000288(self->m_90, arg6_1)) {
            sub_DllTrainerCase_000001B8(0, 0, 0);
        }
    }
}
