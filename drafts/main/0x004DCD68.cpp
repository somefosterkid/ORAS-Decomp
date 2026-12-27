//@flags: fpreg
//! 0x004DCD68 sub_main_004DCD68
#include "types.h"
#include "Vec3.h"
#include "gdata/main.h"
#include "main/Unk_main_Slot_004DC430.h"
#include "main/Unk_main_Result_004DCD68.h"
#include "proto/sub_main_0019C330.h"

extern "C" void sub_0010018C(void *array, void (*ctor)(void *), u32 size, u32 count);
extern "C" void sub_main_0012ADF8(void *item);
extern "C" s32 sub_main_0019C588(s32 a0, Vec3 *pos);
extern "C" Unk_main_Object_004DCD68 *sub_main_0019C590(s32 a0, s32 a1);
extern "C" s32 sub_main_004DC430(Unk_main_Owner_004DC430 *self, s32 id, Unk_main_Result_004DCD68 *out);
extern "C" s32 sub_main_003EAA9C(Unk_main_Info_004DC430 *a, Unk_main_Info_004DC430 *b, f32 range, f32 height);
extern "C" void sub_00145334(void *dst, const void *src, u32 size);
extern "C" s32 sub_main_0019C358(s32 a0, s32 id, Unk_main_Result_004DCD68 *out, s32 a3);

static __forceinline void CopyVec(Vec3 &dst, const Vec3 &src) {
    f32 x = src.x;
    f32 y = src.y;
    f32 z = src.z;
    dst.Set(x, y, z);
}

static __forceinline s32 SearchSlots(Unk_main_Owner_004DC430 *self, s32 id, Unk_main_Result_004DCD68 *result) {
    s32 id_s2 = id;
    Unk_main_Info_004DC430 info;
    sub_main_0019C330(reinterpret_cast<void *>(id), &info);
    Unk_main_Slot_004DC430 *slots = self->m_828;
    s32 count;
    if (slots != 0) {
        count = 0x20;
    } else {
        count = 4;
        slots = self->m_154;
    }
    for (s32 i = 0; i < count; i++) {
        if (slots[i].m_1b0 == 1 && sub_main_003EAA9C(&slots[i].m_0, &info, 18.0f, data_005A4310)) {
            sub_00145334(result, slots[i].m_2c, sizeof(slots[i].m_2c));
            return slots[i].m_1b0 != 0;
        }
    }
    return sub_main_0019C358(self->m_8a0, id_s2, result, 1);
}

static __forceinline s32 Find(Unk_main_Owner_004DC430 * const &self, s32 id, Unk_main_Result_004DCD68 * const &result) {
    s32 id_s = id;
    Unk_main_Probe_004DCD68 probe;
    sub_main_0019C330(reinterpret_cast<void *>(id), &probe);
    if (probe.m_0 == 0) {
        Vec3 pos;
        CopyVec(pos, probe.m_4);
        Unk_main_Object_004DCD68 *obj = sub_main_0019C590(self->m_8a0, sub_main_0019C588(self->m_8a0, &pos));
        if (obj != 0 && obj->m_1c4 > 1) {
            return sub_main_004DC430(self, id_s, result);
        }
    }
    return SearchSlots(self, id_s, result);
}

extern "C" s32 sub_main_004DCD68(Unk_main_Owner_004DC430 *self, s32 id, s32 *out) {
    Unk_main_Result_004DCD68 result;
    sub_0010018C(result.m_0, sub_main_0012ADF8, sizeof(result.m_0[0]), 16);
    if (Find(self, id, &result)) {
        *out = result.m_0[0].m_c;
        return 1;
    }
    *out = -1;
    return 0;
}
