//@flags: fpreg
//! 0x00493F1C _ZN24Unk_main_vtable_005E17F012sub_00493F1CEssii
#include "types.h"
#include "main/Unk_main_vtable_005E17F0.h"
#include "main/Unk_main_vtable_005E1940.h"
#include "proto/sub_0014EA9C.h"

extern "C" void sub_0039924C(Unk_main_005E1940_SlotObject *object, s16 x, s16 y, u32 id);

void Unk_main_vtable_005E17F0::sub_00493F1C(s16 record, s16 slot, s32 value, s32 id) {
    s32 value_s = value;  // needed for the match
    if (value_s >= 0) {
        Unk_main_005E1940_Device *device = GetDevice();
        Unk_main_005E17F0_Info *info = device->vf7();
        Unk_main_005E1940_SlotObject *object = m_slots78[slot].m_object0;
        s16 count;
        s16 xs[8];
        s16 ys[8];
        sub_00498870(info, value, id, &count, &xs[0], &ys[0], &xs[1], &ys[1], &xs[2], &ys[2], &xs[3], &ys[3],
                     &xs[4], &ys[4], &xs[5], &ys[5], &xs[6], &ys[6], &xs[7], &ys[7]);
        for (s16 i = 0; i < count; i++) {
            u32 name = device->m_records14[record].m_ids80[i];
            sub_0039924C(object, xs[i], ys[i], name);
        }
    } else {
        sub_0014EA9C(0, 0, 0);
    }
}
