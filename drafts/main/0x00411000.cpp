//@flags: O2
//! 0x00411000 sub_main_00411000
#include "types.h"

struct BufHead {
    union {
        u32 word;
        u16 count;
    };
    u8 data[1];
};

struct Buf {
    BufHead *m_head;
    u32 m_size;
};

extern "C" s32 sub_main_0015EBE0(BufHead *, u32);

//! 0x00411000 sub_main_00411000
static __forceinline void Part1(u8 *data_1, s32 i_1) { data_1 [ i_1 ] = 0 ; }
extern "C" s32 sub_main_00411000(Buf *arg0, BufHead *arg1, u32 arg2, s32 arg3) {
    arg0->m_head = arg1;
    Buf * arg0_in = arg0;
    arg0_in->m_size = arg2;
    if ((arg1 != 0) && (arg2 != 0)) {
        if ((u32) ((arg3 + 7) & ~3) > arg2) {
            return 0;
        }
        sub_main_0015EBE0(arg1, arg2);
        BufHead *p = arg0_in->m_head;
        p->word = 0;
        p->count = (u16) arg3;
        for (s32 i = 0; arg3 > i; i++) {
            Part1(arg0_in->m_head->data, i);
        }
    }
    return 1;
}
