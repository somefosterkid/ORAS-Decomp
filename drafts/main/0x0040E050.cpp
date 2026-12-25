//! 0x0040E050 sub_main_0040E050
#include "types.h"
#include "gdata/main.h"
#include "Unk_main_vtable_005DD974.h"
#include "Unk_IdList_0040E050.h"
#include "main/Unk_main_struct_0040EA3C_A2.h"

extern "C" void sub_main_0041797C(void *p);
extern "C" s32 sub_main_004179BC(void *a0, s32 a1);
extern "C" s32 sub_main_00417988(Unk_main_struct_0040EA3C_A2 *arg0, s32 arg1);
extern "C" s32 sub_main_00414050(u16 *buf, s32 n, Unk_main_vtable_005DD974 *self, Unk_main_struct_0040EA3C_A2 *key, s32 flag);
extern "C" s32 sub_main_00412418(Unk_IdList_0040E050 *list, Unk_main_vtable_005DD974 *self, u16 *buf, s32 n, s32 flag);
extern "C" void sub_main_0040EA3C(Unk_main_vtable_005DD974 *self, Unk_main_vtable_005DD974 *param_2, Unk_main_struct_0040EA3C_A2 *k, s32 idx);
extern "C" s32 sub_main_00414F90(u16 *name, s32 n, Unk_main_vtable_005DD974 *self, s32 flag);
extern "C" void sub_main_00413044(Unk_IdList_0040E050 *list, Unk_main_vtable_005DD974 *self, const u16 *path, s32 flag);

static inline void EachForm(Unk_main_vtable_005DD974 *self, Unk_main_vtable_005DD974 *param_2, const u32 *const &no)
{
    Unk_IdKey_0040E050 key;
    sub_main_0041797C(&key.raw);
    sub_main_004179BC(&key.s, *no - 100);
    if (data_0062F264 != 0) {
        return;
    }
    Unk_IdList_0040E050 list;
    u16 buf[30];
    const s32 &k_2 = 30;
    const s32 &k_3 = 0;
    sub_main_00414050(buf, k_2, self, &key.s, k_3);
    const s32 &k_4 = 6;
    const s32 &k_5 = 0;
    sub_main_00412418(&list, self, buf, k_4, k_5);
    for (u32 *it = list.m_10; it != list.m_14; ++it) {
        if (data_0062F264 != 0) {
            return;
        }
        Unk_IdKey_0040E050 k = key;
        sub_main_00417988(&k.s, (*it & 0x3fff) - 1);
        sub_main_0040EA3C(self, param_2, &k.s, (*it >> 14) & 7);
    }
}

static __forceinline void Step1(Unk_main_vtable_005DD974 *self, Unk_main_vtable_005DD974 *param_2) {
    if (data_0062F264 == 0) {
        u16 name[21];
        s32 val = 21;
        sub_main_00414F90(name, val, self, 0);
        Unk_main_vtable_005DD974 * self_in = self;
        Unk_IdList_0040E050 list;
        sub_main_00413044(&list, self_in, name, 0);
        for (u32 *it = list.m_10; it != list.m_14; ++it) {
            if (data_0062F264 != 0) {
                return;
            }
            EachForm(self_in, param_2, it);
        }
    }
}
extern "C" void sub_main_0040E050(Unk_main_vtable_005DD974 *self, Unk_main_vtable_005DD974 *param_2)
{
    if (data_0062F264 == 0) {
        u16 name[21];
        s32 val = 21;
        sub_main_00414F90(name, val, self, 0);
        
        Unk_IdList_0040E050 list;
        sub_main_00413044(&list, self, name, 0);
        for (u32 *it = list.m_10; it != list.m_14; ++it) {
            if (data_0062F264 != 0) {
                return;
            }
            EachForm(self, param_2, it);
        }
    }
}
