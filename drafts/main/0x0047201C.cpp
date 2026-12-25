//@flags: fpreg
//! 0x0047201C sub_main_0047201C
#include "types.h"
#include "Vec2f.h"
#include "main/Unk_sub_004C9C0C_Arg0.h"

class Unk_main_005E1940_SlotObject;
extern "C" {
s32 sub_main_004CD168(Unk_main_005E1940_SlotObject* object);
bool sub_main_004CDAD8(Unk_main_005E1940_SlotObject* object, s32 x, s32 y);
const char* sub_main_004CDEB0(Unk_main_005E1940_SlotObject* object, s32 x, s32 y);
u32 sub_main_002FF220(const char* string);
s32 sub_main_00102DB2(const char* a, const char* b);
const char* sub_004C9C0C(Unk_sub_004C9C0C_Arg0* a0);
void sub_main_0039924C(Unk_main_005E1940_SlotObject* object, s32 x, s32 y, Unk_sub_004C9C0C_Arg0* id);
void sub_main_00399D8C(Unk_main_005E1940_SlotObject* object, s32 x, s32 y, s32 a3);
void sub_main_00398E5C(Unk_main_005E1940_SlotObject* object, s32 x, s32 y, s32 mode);
void sub_main_00398E98(Unk_main_005E1940_SlotObject* object, s32 x, s32 y, s32 a3);
void sub_main_003999AC(Unk_main_005E1940_SlotObject* object, s32 x, s32 y, const Vec2f* scale, f32);
void sub_main_00399D0C(Unk_main_005E1940_SlotObject* object, s32 x, s32 y, const Vec2f* v, f32);
void sub_main_003996C0(Unk_main_005E1940_SlotObject* object, s32 x, s32 y, u32 mode);
void sub_main_00399684(Unk_main_005E1940_SlotObject* object, s32 x, s32 y, s32 a3);
}

static __forceinline void CopyName(char* dst, const char* src, const u32& size)
{
    u32 n = 0;
    do {
        if (n >= size - 1) {
            break;
        }
        *dst++ = *src++;
        n++;
    } while (*src != 0);
    *dst = 0;
}

static inline void SetBoth(Vec2f* v, f32 value)
{
    v->x = value;
    v->y = value;
}

static __forceinline bool Ask1(const char*name, u32 skip) {
    if (sub_main_002FF220(name) > skip) {
        return true;
    }
    return false;
}

extern "C" void sub_main_0047201C(u32 unused, Unk_sub_004C9C0C_Arg0*** lists, const s32* counts, s32 num,
                                  Unk_main_005E1940_SlotObject* object, s32 flag)
{
    s32 j;
    u32 skip = 7;
    u32 size = 64;
    s32 count = sub_main_004CD168(object);
    for (s32 i = 0; i < count; i++) {
        for (j = 0; j < 3; j++) {
            if (sub_main_004CDAD8(object, i, j)) {
                const char* name = sub_main_004CDEB0(object, i, j);
                if (Ask1(name, skip)) {
                    for (s32 k = 0; k < num; k++) {
                        const s32 n = counts[k];
                        for (s32 l = 0; l < n; l++) {
                            char buf[64];
                            const char* text = sub_004C9C0C(lists[k][l]);
                            CopyName(buf, text, size);
                            if (flag && k == 0) {
                                buf[sub_main_002FF220(buf) - 2] = 0;
                            }
                            if (sub_main_002FF220(buf) > skip && sub_main_00102DB2(name + skip, buf + skip) == 0) {
                                sub_main_0039924C(object, i, j, lists[k][l]);
                                if (flag && k == 0) {
                                    sub_main_00399D8C(object, i, j, 0);
                                    sub_main_00398E5C(object, i, j, 2);
                                    sub_main_00398E98(object, i, j, 2);
                                    Vec2f v;
                                    SetBoth(&v, 1.0f);
                                    sub_main_003999AC(object, i, j, &v, 1.0f);
                                    SetBoth(&v, 0.0f);
                                    sub_main_00399D0C(object, i, j, &v, k);
                                    sub_main_003996C0(object, i, j, 2);
                                    sub_main_00399684(object, i, j, 0);
                                }
                                goto next;
                            }
                        }
                    }
                }
            }
next: ;
        }
    }
}
