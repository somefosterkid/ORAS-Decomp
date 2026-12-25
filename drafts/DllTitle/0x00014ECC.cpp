//@flags: O2
//! DllTitle:0x00014ECC sub_DllTitle_00014ECC
#include "types.h"
#include "DllTitle/Unk_DllTitle_00014ECC.h"

extern "C" void sub_DllTitle_00015030(Unk_DllTitle_00014ECC *self);

static __forceinline s32 CountOnes(const Unk_DllTitle_00014ECC_Queue *q) {
    u32 n = q->Count();
    s32 found = 0;
    for (u32 i = 0; i < n; i++) {
        if (q->At(i).m_10 == 1) {
            found++;
        }
    }
    return found;
}

static __forceinline void Pop(Unk_DllTitle_00014ECC_Queue *q) {
    u32 n = q->Count();
    if (n != 0) {
        if (q->At(0).m_10 != 0) {
            q->m_5c++;
        }
    }
}

static __forceinline s32 Steps(const Unk_DllTitle_00014ECC_Rec *rec) {
    if (rec == 0) {
        return 0;
    }
    return rec->Step();
}
static __forceinline void Clear(u64 &value, const u32 &zero) {
    value = zero;
}

extern "C" void sub_DllTitle_00014ECC(Unk_DllTitle_00014ECC *self) {
    Unk_DllTitle_00014ECC_Queue *q = &self->m_158;
    s32 count = 0;
    u32 n = q->Count();
    for (u32 i = 0; i < n; i++) {
        if (q->At(i).m_10 == 1) {
            count++;
        }
    }
    for (s32 j = 0; j < count; j++) {
        Pop(&self->m_158);
    }
    const u32 start = self->m_1c;
    Clear(self->m_148, 0);
    for (s32 i = 0; i < 2; i++) {
        if (self->m_474[i] < 0) {
            continue;
        }
        if ((static_cast<u32>(self->m_148 >> 32) | static_cast<u32>(self->m_148)) == 0) {
            self->m_148 = self->m_30[i][self->m_484[i] % 16];
        }
        const s32 step = Steps(&self->m_314[self->m_474[i]]);
        self->m_484[i] += step;
        if (self->m_1c == start) {
            self->m_1c += step;
        }
    }
    sub_DllTitle_00015030(self);
}
