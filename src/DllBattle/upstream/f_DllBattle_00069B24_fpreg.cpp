//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00069B24.cpp
#include "DllBattle/upstream/f_DllBattle_00069B24.h"
extern "C" {
extern Unk_DllBattle_QueueWork data_DllBattle_0000F3D4;
extern const u8 data_DllBattle_000DB57C[];
void f_DllBattle_000003B8(u32, u32, u32);
void f_DllBattle_00051B30(void* queue, u32 effect, u32 info, s32* args);
void f_DllBattle_000677E0(Unk_DllBattle_Queue* queue, u16 value);
}
//! DllBattle:0x00069B24 f_DllBattle_00069B24
static void Put(Unk_DllBattle_Queue* queue, u8 value) {
    if (queue->top >= 0x1770) {
        f_DllBattle_000003B8(0, 0, 0);
    }
    queue->data[queue->top++] = value;
}

extern "C" u32 f_DllBattle_00069B24(void* data, u32 effect, u16 value, u32 more) {
    Unk_DllBattle_Queue* queue = static_cast<Unk_DllBattle_Queue*>(data);
    u16 start = queue->top;
    u32 length;
    if (more == 0) {
        u8 info = data_DllBattle_000DB57C[effect];
        for (u32 i = 0; i < 16; i++) {
            data_DllBattle_0000F3D4.values[i] = 0;
        }
        f_DllBattle_00051B30(queue, effect, info, data_DllBattle_0000F3D4.values);
        length = queue->top - start;
    } else {
        length = more + 3;
    }
    u8 size = static_cast<u8>(length);
    u16 first = start;
    if (size < 3) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    queue->top = first;
    f_DllBattle_000677E0(queue, value);
    Put(queue, size - 3);
    queue->top = first + size;
    return first;
}
