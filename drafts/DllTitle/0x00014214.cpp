//@flags: fpreg
//! DllTitle:0x00014214 sub_DllTitle_00014214
#include "types.h"
#include "DllTitle/Unk_DllTitle_play_00014214.h"

extern "C" void sub_DllTitle_00012608(Unk_DllTitle_struct_00012608 *handle, s32 id);
extern "C" void sub_DllTitle_00012674(Unk_DllTitle_struct_00012608 *handle, s32 *out);
extern "C" void sub_DllTitle_000126DC(Unk_DllTitle_struct_00012608 *handle, s32 id, const void **data, u32 *size, s32 *last, Unk_DllTitle_key_00014214 *key);
extern "C" void sub_DllTitle_000127B0(Unk_DllTitle_struct_00012608 *handle, s32 id, u32 *count);

static __forceinline void CopyKey(Unk_DllTitle_key_00014214 &dst, const Unk_DllTitle_key_00014214 &src)
{
    f32 x = src.f.x;
    f32 y = src.f.y;
    dst.f.x = src.f.x;
    dst.f.y = y;
}
extern "C" void sub_DllTitle_0001269C(Unk_DllTitle_struct_00012608 *handle, s32 id, ...);
static __forceinline bool IsFinished(Unk_DllTitle_play_00014214 *self, const s32 &j)
{
    Unk_DllTitle_entry_00014214 *entry = &self->m_314[self->m_474[j]];
    if (entry == 0 || (entry->m_8 != 0 && entry->m_8 != 1)) { return true;
}
s32 &read = self->m_484[j];
        if (self->m_47c[j] - self->m_484[j] == 2) {
            if (self->m_30[j][self->m_484[j] % 16].bits != (self->m_30[j][(read + 1) % 16].bits)) {
                self->m_2f4[self->m_474[j]]->v_1c();
                read = self->m_484[j] + 1;
                {
                    if (self->m_550 >= 0) {
                        s32 arg1_1 = self->m_530[self->m_550];
                        sub_DllTitle_00012608(*self->m_18, arg1_1);
                    }
                }
            }
            return true;
        }
        return false;
}
extern "C" void sub_DllTitle_00014214(Unk_DllTitle_play_00014214 *self) {
    s32 avail;
    s32 i;
    s32 pos;
    s32 j;
    u32 count;
    u32 k;
    const void *data;
    u32 size;
    s32 last;
    sub_DllTitle_00012674(*self->m_18, &avail);
    u32 remain[2];
    remain[0] = 0;
    remain[1] = 0;
    if (avail != 0) {
        for (i = 0; i < 2; i++) {
            if (self->m_474[i] >= 0) {
                self->m_2f4[self->m_474[i]]->v_10(&pos);
                remain[i] = self->m_2f4[self->m_474[i]]->v_20() - pos;
            }
        }
        if (remain[0] == 0 && remain[1] == 0) {
            if (self->m_c == 5) {
                self->m_c = 3;
            }
        }
    }
    for (j = 0; j < 2; j++) {
        if (self->m_474[j] < 0) {
            continue;
        }
        sub_DllTitle_000127B0(*self->m_18, self->m_454[self->m_474[j]], &count);
        if (remain[j] < count) {
            count = remain[j];
        }
        for (k = 0; k < count; k++) {
            {
                Unk_DllTitle_key_00014214 key;
                Unk_DllTitle_play_00014214 *self_in_2 = self;
                {
                    Unk_DllTitle_play_00014214 *self_in = self_in_2;
                    sub_DllTitle_000126DC(*self_in->m_18, self_in->m_454[self_in->m_474[j]], &data, &size, &last, &key);
                }
                if (self->m_c == 4 && last == 1 && self->m_47c[j] == self->m_484[j]) {
                    sub_DllTitle_0001269C(*self->m_18, self->m_454[self->m_474[j]]);
                    if (self->m_550 >= 0) {
                        sub_DllTitle_00012608(*self->m_18, self->m_530[self->m_550]);
                    }
                } else {
                    self->m_2f4[self->m_474[j]]->v_14(data);
                    CopyKey(self->m_30[j][self->m_47c[j] % 16], key);
                    sub_DllTitle_0001269C(*self->m_18, self->m_454[self->m_474[j]]);
                    self->m_47c[j]++;
                    self->m_55c += count;
                    self->m_560 += size;
                    if (self->m_c == 4 && IsFinished(self, j)) {
                        self->m_c = 1;
                        return;
                    }
                }
            }
        }
    }
}
