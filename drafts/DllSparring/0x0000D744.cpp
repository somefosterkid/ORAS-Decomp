//@flags: fpreg
//! DllSparring:0x0000D744 sub_DllSparring_0000D744
#include "types.h"
#include "DllSparring/Unk_DllSparring_this_0000A460.h"
#include "Unk_main_vtable_005DDC08.h"
extern "C" void *sub_DllSparring_00000180(u32 size, void *heap);
extern "C" void sub_DllSparring_000001D0(u32 a, u32 b, u32 c);
extern "C" void *sub_DllSparring_00000778(void *, u32, u32, u32, u32, u32);
extern "C" void sub_DllSparring_00000780(void *, void *, u32, Unk_main_vtable_005DDC08 *, const u32 *, u32, u32);
static int sub_DllSparring_0000D744_body(Unk_DllSparring_this_0000A460 *self, Unk_main_vtable_005DDC08 *key, u8 busy, s32 k0) {
    u32 colors[3];
    const u32 c = 0x2010000;
    colors[0] = c;
    colors[1] = c;
    colors[2] = c;
    s32 i = 0;
    self->m_0->m_busy = busy;
    self->m_4->m_busy = busy;
    while (i < (s32)self->m_14) {
        if (self->m_10[i].m_obj == 0) {
            void *mem = sub_DllSparring_00000180(0x40, self->m_0->m_heap);
            if (mem != 0) {
                mem = sub_DllSparring_00000778(mem, 0, 0, 0, 1, 0);
            }
            void *obj = mem;
            self->m_10[i].m_obj = obj;
            sub_DllSparring_00000780(obj, self->m_4, self->m_C, key, colors, k0, 0);
            self->m_10[i].m_key = key;
            break;
        }
        if (self->m_10[i].m_key == key) {
            break;
        }
        i++;
    }
    if ((s32)self->m_14 <= i) {
        sub_DllSparring_000001D0(0, 0, 0);
    }
    self->m_0->m_busy = 0;
    self->m_4->m_busy = 0;
    return i;
}

extern "C" void sub_DllSparring_0000D744(Unk_DllSparring_this_0000A460 *self, Unk_main_vtable_005DDC08 *key, u8 busy) {
    { sub_DllSparring_0000D744_body(self, key, busy, 2); return; }
}
