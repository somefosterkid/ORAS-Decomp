//@flags: fpreg
//! DllBattle:0x0009CF80 sub_DllBattle_0009CF80
#include "types.h"
#include "DllBattle/Btl_TargetSelect.h"
#include "gdata/DllBattle/DllBattle_Unk_DllBattle_Seq54394.h"

extern "C" void sub_DllBattle_00057D1C(Btl_TargetSelectView<float> *self);
extern "C" void sub_DllBattle_00057C44(Btl_TargetSelectView<float> *self, void *lyt, int a2);
extern "C" void sub_DllBattle_00055618(Btl_TargetSelectView<float> *self);
extern const void *const data_DllBattle_000E5CF4[];
extern s32 data_DllBattle_00106390[];
extern const Btl_TargetSelectTable<53> data_DllBattle_000DA13C;

extern "C" __softfp Btl_TargetSelectView<float> *sub_DllBattle_0009CF80(Btl_TargetSelectView<float> *self, void *sys,                                                                      int a2, s32 x, float y, const void *handle) {
    Unk_main_Heap *heap0;
    const Btl_TargetSelectEntry *entries;
    u32 i;
    int a2_l = a2;
    float y_l = y;
    s32 x_l = x;
    {
        void * sys_l = sys;
        const s32 &k = 0x3500;
        int arg1_4 = a2_l;
        s32 arg3_5 = 0x32;
        const s32 &k_2 = 0xfc000;
        self = static_cast<Btl_TargetSelectView<float> *>( sub_DllBattle_00057FA8(self, sys_l, 0x31, k, arg1_4, arg3_5, k_2, x_l, y_l));
    }
    self->m_d4.Init();
    self->m_d9 = 3;
    self->m_da = 0xff;
    self->m_e0 = y_l;
    self->m_dc = &data_DllBattle_000E5CF4[13];
    self->m_vtbl = data_DllBattle_000E5CF4;
    self->m_e4 = 0;
    {
        const void * handle_in = handle;
        self->m_e8 = 0;
        self->m_ec = 0;
        self->m_f0 = 0;
        self->m_f4 = 0;
        self->m_f5 = 3;
        self->m_f6 = 0x5f;
        {
            void *res = self->m_18;
            void *mgr = self->m_1c;
            heap0 = self->m_c;
            Unk_Rec24_DllBattle_00000958 rec;
            void *res_in1 = res;
            if (handle_in == 0) {
                sub_DllBattle_00000958(&rec, heap0, 5, 1);
                {
                    s32 arg1_3 = 3;
                    self->m_e8 = sub_DllBattle_00000B70(mgr, res, &rec, arg1_3, 1, 0);
                }
                sub_DllBattle_00000BA0(&rec);
            } else {
                self->m_e8 = sub_DllBattle_00001CA0(mgr, res_in1, handle_in, 1, 0);
                self->m_f8 = handle_in;
            }
            sub_DllBattle_00000B78(mgr, self->m_e8, 0x10000);
            sub_DllBattle_00057D1C(self);
            s32 *table1 = data_DllBattle_00106390;
            rec.m_8 = table1;
            rec.m_C = 0;
            rec.m_10 = 0;
            rec.m_14 = 0;
            rec.m_0 = 0x2e;
            void * arg2_1 = self->m_18;
            rec.m_4 = 0x5e;
            self->m_e4 = sub_DllBattle_000018B0(mgr, arg2_1, res_in1, self->m_e8, 0x37, &data_DllBattle_000DA13C);
        }
    }
    sub_DllBattle_00057C44(self, self->m_e4, 0x36);
    entries = data_DllBattle_000DA13C.entries;
    const Btl_TargetSelectEntry * entries_l = entries;
    for (i = 0; i < 6; i++) {
        sub_DllBattle_000004F8(self->m_e4, ((const Btl_TargetSelectEntry &) entries_l[i]).m_0, data_DllBattle_000DA13C.names[((const Btl_TargetSelectEntry &) entries_l[i]).m_1], ((const Btl_TargetSelectEntry &) entries_l[i]).m_4, ((const Btl_TargetSelectEntry &) entries_l[i]).m_8);
    }
    Unk_main_Heap *heap = self->m_c;
    void *cursor = sub_DllBattle_000001E8(0x38, heap);
    if (cursor) {
        Unk_main_Heap *heap_c = heap;
        const Unk_DllBattle_Team55618 &team = data_DllBattle_00002320[self->m_d4.m_0.m_2][self->m_d4.m_0.m_3];
        {
            s32 arg1_2 = 0xb;
            const Unk_DllBattle_Ent55F54 *list1 = team.m_08;
            cursor = sub_DllBattle_00001718(cursor, &list1[11], arg1_2, heap_c, team.m_00, 1);
        }
    }
    self->m_f0 = cursor;
    sub_DllBattle_00000190();
    s32 pad = sub_DllBattle_00000200();
    Unk_main_Heap *heap2 = self->m_c;
    void *list = sub_DllBattle_000001E8(0x30, heap2);
    if (list) {
        list = sub_DllBattle_000017A0(list, heap2, pad, 7, 0x5f);
    }
    self->m_ec = list;
    sub_DllBattle_00055618(self);
    return self;
}
