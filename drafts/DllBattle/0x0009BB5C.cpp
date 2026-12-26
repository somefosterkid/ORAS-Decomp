//@flags: fpreg
//! DllBattle:0x0009BB5C sub_DllBattle_0009BB5C
#include "types.h"
#include "DllBattle/Btl_TargetSelect.h"
#include "gdata/DllBattle/DllBattle_Unk_DllBattle_Seq54394.h"

extern "C" void sub_DllBattle_00057D1C(Btl_TargetSelectView<float> *self);
extern "C" void sub_DllBattle_00057C44(Btl_TargetSelectView<float> *self, void *lyt, int a2);
extern "C" void sub_DllBattle_00055ADC(Btl_TargetSelectView<float> *self);
extern const void *const data_DllBattle_000E5CB0[];
extern s32 data_DllBattle_00104D74[];
extern const Btl_TargetSelectTable<36> data_DllBattle_000D9FF4;

extern "C" __softfp Btl_TargetSelectView<float> *sub_DllBattle_0009BB5C(Btl_TargetSelectView<float> *self, void *sys,                                                                      int a2, s32 x, float y, const void *handle) {
    const Btl_TargetSelectEntry *entries;
    u32 i;
    void * sys_in = sys;
    s32 x_in = x;
    int a2_in = a2;
    self = static_cast<Btl_TargetSelectView<float> *>( sub_DllBattle_00057FA8(self, sys_in, 0x31, 0x3500, a2_in, 0x32, 0xd9000, x_in, y));
    self->m_d4.Init();
    const void *handle_in = handle;
    self->m_d9 = 3;
    self->m_da = 0xff;
    self->m_e0 = y;
    self->m_dc = &data_DllBattle_000E5CB0[13];
    self->m_vtbl = data_DllBattle_000E5CB0;
    self->m_e4 = 0;
    Btl_TargetSelectView<float> * self_in = self;
    self_in->m_e8 = 0;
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
            self->m_e8 = sub_DllBattle_00000B70(mgr, res, &rec, 2, 1, 0);
            sub_DllBattle_00000BA0(&rec);
        } else {
            self->m_e8 = sub_DllBattle_00001CA0(mgr, res, handle_in, 1, 0);
            self->m_f8 = handle_in;
        }
        sub_DllBattle_00000B78(mgr, self->m_e8, 0x10000);
        sub_DllBattle_00057D1C(self);
        s32 *table1 = data_DllBattle_00104D74;
        rec.m_8 = table1;
        rec.m_C = 0;
        rec.m_10 = 0;
        rec.m_14 = 0;
        rec.m_4 = 0x40;
        void *res_in1 = res;
        self->m_e4 = sub_DllBattle_000018B0(mgr, res, res_in1, self->m_e8, 0x25, &data_DllBattle_000D9FF4);
    }
    sub_DllBattle_00057C44(self, self->m_e4, 0x20);
    entries = data_DllBattle_000D9FF4.entries;
    for (i = 0; i < 6; i++) {
        const Btl_TargetSelectEntry &e = entries[i];
        sub_DllBattle_000004F8(self->m_e4, e.m_0, data_DllBattle_000D9FF4.names[e.m_1], e.m_4, e.m_8);
    }
    Unk_main_Heap *heap = self->m_c;
    void *cursor = sub_DllBattle_000001E8(0x38, heap);
    if (cursor) {
        const Unk_DllBattle_Team55F54 &team = data_DllBattle_00000000[self->m_d4.m_0.m_2][self->m_d4.m_0.m_3];
        Unk_main_Heap *heap_in1 = heap;
        cursor = sub_DllBattle_00001718(cursor, &team.m_08[9], 9, heap_in1, team.m_00, 1);
    }
    self->m_f0 = cursor;
    sub_DllBattle_00000190();
    s32 pad = sub_DllBattle_00000200();
    Unk_main_Heap *heap2 = self->m_c;
    void *list = sub_DllBattle_000001E8(0x30, heap2);
    if (list) {
        list = sub_DllBattle_000017A0(list, heap2, pad, 5, 0x41);
    }
    self->m_ec = list;
    sub_DllBattle_00055ADC(self);
    return self;
}
