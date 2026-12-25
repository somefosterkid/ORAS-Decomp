//@flags: fpreg
//! 0x00401258 sub_main_00401258
#include "types.h"
#include "main/sub_main_0012FC88.h"
#include "main/Unk_sub_main_00401258.h"

extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_0012FC50(void *a0, u32 a1);
extern "C" __softfp void sub_main_004013A4(s32 a0, s32 a1, s32 a2, s32 a3, u8 *a4, f32 a5);

static __forceinline s32 ReadFirst(Unk_main_Obj_00401258 *obj, u32 index, u32 kind) {
    if (index >= 2) {
        sub_00126174(0, 0, 0);
    }
    Unk_main_TableRef_00401258 ref(obj->m_94C0[index]);
    if (obj->m_0 == 0) {
        s32 value = sub_main_0012FC88(&ref, kind);
        sub_00126174(&ref);
        return value;
    } else {
        sub_main_0011F074(0, 0, 0);
        sub_00126174(&ref);
        return 0;
    }
}

static __forceinline s32 ReadSecond(Unk_main_Obj_00401258 *obj, u32 index, u32 kind) {
    if (index >= 2) {
        sub_00126174(0, 0, 0);
    }
    Unk_main_TableRef_00401258 ref(obj->m_94C0[index]);
    if (obj->m_0 == 0) {
        s32 value = sub_main_0012FC50(&ref, kind);
        sub_00126174(&ref);
        return value;
    } else {
        sub_main_0011F074(0, 0, 0);
        sub_00126174(&ref);
        return 0;
    }
}

extern "C" __softfp void sub_main_00401258(Unk_main_Obj_00401258 *obj, s32 arg1, s32 arg2, u8 *arg3, f32 arg4, u32 index) {
    s32 first = ReadFirst(obj, index, 3);
    f32 arg4_in = arg4;
    s32 first_in = first;
    s32 second = ReadSecond(obj, index, 3);
    sub_main_004013A4(first_in, second, arg1, arg2, arg3, arg4_in);
}
