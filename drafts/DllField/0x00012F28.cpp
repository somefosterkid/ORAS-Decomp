//@flags: fpreg
//! DllField:0x00012F28 sub_DllField_00012F28
#include "types.h"
#include "MathTypes.h"
#include "DllField/Unk_DllField_vtable_00106F58.h"
extern "C" void sub_DllField_000003F8(void *a0, s32 a1);
extern "C" s32 sub_DllField_000005B0(void *a0);
extern "C" void *sub_DllField_000005E8(void *set, const void *key);
extern "C" void *sub_DllField_00000660(void);
extern "C" s32 sub_DllField_000006D8(const void *a, const void *b);
extern "C" void sub_DllField_00000880(void *a0);
extern "C" s32 sub_DllField_00000888(void *a0);
extern "C" void sub_DllField_00000890(void *a0);
extern "C" void sub_DllField_00092418(void *a0, s32 a1);
extern "C" void sub_DllField_00092434(void *a0);
typedef Unk_DllField_vtable_00106F58 Self;
typedef Unk_DllField_Entry Entry;
static inline s32 Find(Self *s, const Entry *key)
{
    for (u32 i = 0; i < s->m_24->m_20; i++) {
        if (sub_DllField_000006D8(&s->m_24->m_28[i], key) != 0) {
            return i;
        }
    }
    return -1;
}
static inline int Has(Self *s, const Entry *key)
{
    return (Find(s, key) >> 31) + 1;
}
static __forceinline bool Ask2(const s32 &index, s32 last) {
    if (index < last) {
        return true;
    }
    return false;
}

static __forceinline bool Ask1(s32 index, s32 last) {
    if (Ask2(index, last)) {
        return true;
    }
    return false;
}

static inline void Erase(Self *s, s32 index, u32 cap)
{
    s32 last = s->m_24->m_20 - 1;
    if (index >= 0) {
        if (Ask1(index, last)) {
            for (u32 n = index; n < (u32)last; n++) {
                if (n + 1 < cap) {
                    *(Unk_Vec4f *)&s->m_24->m_28[n] = *(Unk_Vec4f *)&s->m_24->m_28[n + 1];
                }
            }
        }
        s->m_24->m_20--;
    }
}
static inline void Remove(Self *s, const Entry *key)
{
    Erase(s, Find(s, key), 3);
}
static inline void Add(Self *s, const Entry *key)
{
    if (*(u32 *)&s->m_24->unk_4[4] > s->m_24->m_20) {
        *(Vec4 *)&s->m_24->m_28[s->m_24->m_20] = *(const Vec4 *)key;
        s->m_24->m_20++;
    }
}
static inline void Close(Self *s, s32 v)
{
    if (s->m_24->m_0 != 0) {
        sub_DllField_00092434(s->m_24->m_0);
        sub_DllField_00092418(s->m_24->m_0, v);
    }
}
extern "C" void sub_DllField_00012F28(Self *self, const Entry *key)
{
    void *unit = sub_DllField_000005E8(sub_DllField_00000660(), key);
    if (unit == 0 || self->m_24->m_0 == 0) {
        return;
    }
    {
        s32 arg1_1 = 1;
        sub_DllField_000003F8(self->m_8, arg1_1);
    }
    self->m_2a = 0;
    s32 found = Find(self, key) >> 31;
    found++;
    const Entry *key_in1 = key;
    void *unit_in1 = unit;
    if (found != 0) {
        if (self->m_24->m_c != 0 && sub_DllField_000006D8(key_in1, &self->m_24->m_28[0]) != 0) {
            return;
        }
        sub_DllField_00092338(self->m_24->m_0, (Entry *)key_in1, 0);
        Remove(self, key_in1);
        sub_DllField_00000880(unit_in1);
        return;
    }
    if (sub_DllField_000005B0(unit_in1) != 0 && sub_DllField_00000888(unit_in1) == 0) {
        sub_DllField_00092338(self->m_24->m_0, (Entry *)key_in1, 1);
        Add(self, key_in1);
        sub_DllField_00000890(unit_in1);
        if (self->m_24->m_20 == *(u32 *)&self->m_24->unk_4[4]) {
            self->m_29 = 1;
            self->m_24->m_1c = 3;
            Close(self, 0);
            { s32 arg1_1 = 0; sub_DllField_000003F8(self->m_8, arg1_1); }
        }
    }
}
