//@flags: fpreg
//! DllBattle:0x0009ADA0 sub_DllBattle_0009ADA0
#include "types.h"
#include "DllBattle/Btl_TargetSelect.h"
#include "gdata/DllBattle/DllBattle_Unk_DllBattle_Seq54394.h"

extern "C" void sub_DllBattle_00057D1C(Btl_TargetSelectView<s32> *self);
extern "C" void sub_DllBattle_00057C44(Btl_TargetSelectView<s32> *self, void *lyt, int a2);
extern "C" void sub_DllBattle_00055F54(Btl_TargetSelectView<s32> *self);
extern const void *const data_DllBattle_000E5C6C[];
extern s32 data_DllBattle_00108B14[];
extern const Btl_TargetSelectTable<23> data_DllBattle_000DA2E8;

static __forceinline void Piece1(Btl_TargetSelectView<s32> *self) { self -> m_da = 0xff ; self -> m_dc = & data_DllBattle_000E5C6C [ 13 ] ; }
extern "C" Btl_TargetSelectView<s32> *sub_DllBattle_0009ADA0(Btl_TargetSelectView<s32> *self, void *sys,
                                                                     int a2, s32 x, s32 y, const void *handle) {
    self = static_cast<Btl_TargetSelectView<s32> *>( sub_DllBattle_00057FA8(self, sys, 0x31, 0x3500, a2, 0x32, 0x10c000, x, y));
    self->m_d4.Init();
    self->m_d9 = 3;
    const void * handle_in = handle;
    self->m_e0 = y;
    Piece1(self);
    self->m_vtbl = data_DllBattle_000E5C6C;
    self->m_e4 = 0;
    self->m_e8 = 0;
    self->m_ec = 0;
    self->m_f0 = 0;
    self->m_f4 = 0;
    self->m_f5 = 3;
    self->m_f6 = 0x41;
    {
        void *res = self->m_18;
        void *mgr = self->m_1c;
        Unk_main_Heap *heap0 = self->m_c;
        Unk_Rec24_DllBattle_00000958 rec;
        if (handle_in == 0) {
            sub_DllBattle_00000958(&rec, heap0, 5, 1);
            self->m_e8 = sub_DllBattle_00000B70(mgr, res, &rec, 4, 1, 0);
            sub_DllBattle_00000BA0(&rec);
        } else {
            self->m_e8 = sub_DllBattle_00001CA0(mgr, res, handle_in, 1, 0);
            self->m_f8 = handle_in;
        }
        sub_DllBattle_00000B78(mgr, self->m_e8, 0x10000);
        sub_DllBattle_00057D1C(self);
        rec.m_8 = data_DllBattle_00108B14;
        rec.m_C = 0;
        rec.m_10 = 0;
        rec.m_14 = 0;
        rec.m_0 = 0x10;
        rec.m_4 = 0x40;
        self->m_e4 = sub_DllBattle_000018B0(mgr, res, res, self->m_e8, 0x13, &data_DllBattle_000DA2E8);
    }
    sub_DllBattle_00057C44(self, self->m_e4, 0x3E);
    const Btl_TargetSelectEntry *entries = data_DllBattle_000DA2E8.entries;
    u32 i;
    u32 j;
    u32 k;
    u32 n;
    for (i = 0; i < 6; i++) {
        const Btl_TargetSelectEntry &e = entries[i];
        sub_DllBattle_000004F8(self->m_e4, e.m_0, data_DllBattle_000DA2E8.names[e.m_1], e.m_4, e.m_8);
    }
    Unk_main_Heap *heap = self->m_c;
    void *cursor = sub_DllBattle_000001E8(0x38, heap);
    if (cursor) {
        const Unk_DllBattle_Team55F54 &team = data_DllBattle_00006268[self->m_d4.m_0.m_3];
        cursor = sub_DllBattle_00001718(cursor, &team.m_08[9], 9, heap, team.m_00, 1);
    }
    self->m_f0 = cursor;
    sub_DllBattle_00000190();
    s32 pad = sub_DllBattle_00000200();
    Unk_main_Heap *heap2 = self->m_c;
    void *list = sub_DllBattle_000001E8(0x30, heap2);
    if (list) {
        list = sub_DllBattle_000017A0(list, heap2, pad, 7, 0x41);
    }
    self->m_ec = list;
    sub_DllBattle_00055F54(self);
    return self;
}
