//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllTownmap/unsorted/f_DllTownmap_00007E0C.cpp
#include "DllTownmap/upstream/f_DllTownmap_00007E0C.h"

extern "C" {
Unk_DllTownmap_Mark_f_DllTownmap_00007E0C* f_DllTownmap_00000610(void* data, u16 zone);
u32 f_DllTownmap_000003B0(void* data);
Unk_DllTownmap_Mark_f_DllTownmap_00007E0C* f_DllTownmap_000003B8(void* data, u32 at);
void f_DllTownmap_00000210(u32, u32, u32);
void f_DllTownmap_00000458(u32, u32, u32);
u32 f_DllTownmap_00000618(void* data);
Unk_DllTownmap_Mark_f_DllTownmap_00007E0C* f_DllTownmap_00000620(void* data, s16 number);
u32 f_DllTownmap_00000628(void* data, Unk_DllTownmap_Mark_f_DllTownmap_00007E0C* mark);
u32 f_DllTownmap_000002C8(void* data, u16 place);
Unk_DllTownmap_Mark_f_DllTownmap_00007E0C* f_DllTownmap_000002D0(void* data, u16 place, u32 at);
u32 f_DllTownmap_00000258(void* data, u16 id);
}
//! DllTownmap:0x00007E0C f_DllTownmap_00007E0C
static bool IsShown(const Unk_DllTownmap_WideMap_f_DllTownmap_00007E0C* map, u32 message) {
    bool other = false;
    for (u32 i = 0; i < map->count; i++) {
        if (map->icons[i].message == message) {
            if (map->icons[i].state == 1) {
                return true;
            }
            other = true;
        }
    }
    return other;
}

extern "C" Unk_DllTownmap_Mark_f_DllTownmap_00007E0C* f_DllTownmap_00007E0C(Unk_DllTownmap_WideMap_f_DllTownmap_00007E0C* map, s32 step) {
    if (map->number == 0) {
        Unk_DllTownmap_Mark_f_DllTownmap_00007E0C* mark = f_DllTownmap_00000610(map->data, map->zone);
        if (mark == 0) {
            f_DllTownmap_00000210(0, 0, 0);
            return 0;
        }
        u16 place = mark->place;
        for (u32 i = 0; i < f_DllTownmap_000003B0(map->data); i++) {
            Unk_DllTownmap_Mark_f_DllTownmap_00007E0C* other = f_DllTownmap_000003B8(map->data, i);
            if (other->place == place && other->number != 0) {
                map->number = other->number;
                break;
            }
        }
        if (map->number == 0) {
            f_DllTownmap_00000458(0, 0, 0);
        }
    }
    s16 start = map->number;
    u32 count = f_DllTownmap_00000618(map->data);
    for (u32 i = 0; i < count; i++) {
        map->number = map->number + step;
        if (map->number == 0) {
            map->number = count;
        } else if (map->number > count) {
            map->number = 1;
        }
        if (map->number == start) {
            break;
        }
        Unk_DllTownmap_Mark_f_DllTownmap_00007E0C* mark = f_DllTownmap_00000620(map->data, map->number);
        if (mark != 0 && f_DllTownmap_00000628(map->data, mark) == 0) {
            f_DllTownmap_000002C8(map->data, mark->place);
            for (u32 j = 0; j < f_DllTownmap_000002C8(map->data, mark->place); j++) {
                mark = f_DllTownmap_000002D0(map->data, mark->place, j);
                u32 message = f_DllTownmap_00000258(map->data, mark->id);
                if (IsShown(map, message)) {
                    return mark;
                }
            }
        }
    }
    return 0;
}
