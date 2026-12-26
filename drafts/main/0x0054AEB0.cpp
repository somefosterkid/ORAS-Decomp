//@flags: O2
//! 0x0054AEB0 sub_main_0054AEB0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

// Curve key: low 12 bits hold the frame, the rest of the first word is other data, then a float value.
struct CurveKey12 {
    u32 frame : 12;
    u32 other : 20;
    f32 value;
};

struct CurveTable {
    u16 count;
    u16 pad02;
    f32 scale;
    u32 pad08;
    u32 pad0C;
    f32 duration;
    CurveKey12 keys[1];
};

extern "C" f32 sub_main_004F42B0(f32);

//! 0x0054AEB0 sub_main_0054AEB0
extern "C" CurveKey12 *sub_main_0054AEB0(CurveTable *tbl, f32 t) {
    f32 t_c91 = t;
    f32 half = 0.5f;
    f32 dur = tbl->duration;
    u32 fr = (u32) sub_main_004F42B0((t_c91 / dur) + half);
    CurveKey12 *k = tbl->keys;
    if (k->frame <= fr) {
        k = tbl->keys + (tbl->count - 1);
        if (fr < k->frame) {
            u32 idx = (u32) (tbl->scale * ((f32) (tbl->count - 1) * t_c91));
            k = tbl->keys + idx;
            if (fr < k->frame) {
                do {
                    k = k - 1;
                } while (k->frame > fr);
                return k;
            }
            do {
                k = k + 1;
            } while (fr >= k->frame);
            return k - 1;
        }
    }
    return k;
}
