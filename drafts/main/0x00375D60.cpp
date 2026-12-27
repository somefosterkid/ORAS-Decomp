//@flags: fpregO2
//! 0x00375D60 sub_main_00375D60
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef double f64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

struct FloatPair {
    f32 x;
    f32 y;
};

struct SortRec {
    u64 key;
    FloatPair v;
};

extern "C" void sub_main_005759C4(SortRec *, SortRec *);
extern "C" void sub_main_005760DC(SortRec *, SortRec *, s32);

extern "C" void sub_main_00375D60(u8 *arg0, u8 *arg1) {
    SortRec *first = M2C_FIELD(M2C_FIELD(arg1, u8 **, 4), SortRec **, 0xC);
    SortRec *last = M2C_FIELD((M2C_FIELD(arg1, u8 **, 4) + 0xC), SortRec **, 4);
    if (first != last) {
        sub_main_005760DC(first, last, ((s32) (last - first)));
        if (((s32) (last - first)) > 0x10) {
            sub_main_005759C4(first, first + 0x10);
            SortRec *p = first + 0x10;
            if (p != last) {
                do {
                    u64 key = p->key;
                    FloatPair v = p->v;
                    SortRec *q = p;
                    SortRec *prev = p - 1;
                    if (key < prev->key) {
                        do {
                            *q = *prev;
                            q = prev;
                            --prev;
                        } while (key < prev->key);
                        q->key = key;
                    } else {
                        q->key = key;
                    }
                    q->v = v;
                    ++p;
                } while (p != last);
            }
        } else {
            sub_main_005759C4(first, last);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
}
