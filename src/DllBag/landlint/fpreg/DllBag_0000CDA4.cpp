//@flags: fpreg
//! DllBag:0x0000CDA4 sub_DllBag_0000CDA4
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "proto/sub_DllBag_00000330.h"
#include "DllBag/sub_DllBag_00000658.h"
#include "DllBag/sub_DllBag_000004A0.h"
#include "DllBag/sub_DllBag_00000660.h"
#include "DllBag/sub_DllBag_00000288.h"
#include "DllBag/sub_DllBag_00000668.h"
#include "DllBag/sub_DllBag_00000678.h"
#include "DllBag/sub_DllBag_00000670.h"
#include "DllBag/sub_DllBag_00000680.h"
#include "DllBag/sub_DllBag_00000688.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

extern "C" void sub_DllBag_0000CDA4(Unk_DllBag_vtable_00015C68 *object, s16 id) {
    Unk_DllBag_vtable_00015C68 *object2 = object;  // needed for the match
    Unk_DllBag_MainSystemEnv *work = &object2->m_8;
    u16 count = sub_DllBag_00000658();
    u16 index = sub_DllBag_000004A0(id);
    if (index < count) {
        sub_DllBag_00000660(work->m_1c, index, 1);
        u32 words = (count >> 5) + 1;
        u16 found = 0;
        u32 *bits = (u32 *)sub_DllBag_00000288(words * 4, object2->m_5c.field_4, 1);
        for (u32 i = 0; i < words; i++) {
            bits[i] = 0;
        }
        for (u16 i = 0; count > i; i++) {
            if (sub_DllBag_00000668(work->m_1c, i) == 0 &&
                sub_DllBag_00000678(work->m_0->m_30, sub_DllBag_00000670(i), 1, 0) != 0) {
                found++;
                bits[i >> 5] |= 1 << (i & 0x1F);
            }
        }
        if (found != 0) {
            s32 n = sub_DllBag_00000680(found);
            for (u16 i = 0; IsIndexValid(i, count); i++) {
                if (bits[i >> 5] & (1 << (i & 0x1F))) {
                    if (n == 0) {
                        sub_DllBag_00000688((u16)id, sub_DllBag_00000670(i));
                        break;
                    }
                    n--;
                }
            }
        }
        sub_DllBag_00000330(bits);
    }
}
