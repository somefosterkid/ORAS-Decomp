//@flags: fpreg
//! 0x0040E334 sub_main_0040E334
#include "types.h"
#include "Unk_IdList_0040E050.h"

extern "C" u8 data_0062F264;
extern "C" void sub_main_00414F90(u16 *path, s32 length, s32 id, s32 flag);
extern "C" void sub_main_00413044(Unk_IdList_0040E050 *list, s32 id, const u16 *path, s32 flag);
extern "C" void sub_main_0041797C(Unk_IdKey_0040E050 *key);
extern "C" void sub_main_004179BC(Unk_IdKey_0040E050 *key, s32 value);
extern "C" void sub_main_0040E730(s32 id, void *arg, Unk_IdKey_0040E050 *key);

extern "C" void sub_main_0040E334(s32 id, void *arg)
{
    if (data_0062F264 == 0) {
    } else {
        return;
    }
    u16 path[0x16];
    {
        s32 k0 = 0x15;
        s32 k1 = 1;
        sub_main_00414F90(path, k0, id, k1);
    }
    Unk_IdList_0040E050 list;
    sub_main_00413044(&list, id, path, 1);
    for (u32 *it = list.m_10; it != list.m_14; ++it) {
        if (data_0062F264 != 0) {
            return;
        }
        Unk_IdKey_0040E050 key;
        sub_main_0041797C(&key);
        sub_main_004179BC(&key, *it - 100);
        sub_main_0040E730(id, arg, &key);
    }
}
