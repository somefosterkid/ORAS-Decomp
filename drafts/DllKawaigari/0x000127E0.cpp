//@flags: fpreg
//! DllKawaigari:0x000127E0 sub_DllKawaigari_000127E0
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_this_000127E0.h"

static inline s32 MIN_(s32 a, s32 b) { return a < b ? a : b; }
static inline s32 MAX_(const s32 &a, const s32 &b) { return a > b ? a : b; }

extern "C" {
void sub_DllKawaigari_00020AFC(Unk_DllKawaigari_this_000127E0 *self, s32 a1);
}

extern "C" s32 sub_DllKawaigari_000127E0(Unk_DllKawaigari_this_000127E0 *self, s32 param_1) {
    for (s32 i = 0; i < self->m_0 - 1; i++) {
        Unk_DllKawaigari_Record_000127E0 *next = &self->m_8[i + 1];
        Unk_DllKawaigari_Record_000127E0 *cur = &self->m_8[i];
        if (cur->m_24 / (cur->m_1c - cur->m_18) < 5) {
            continue;
        }
        if (next->m_1c > cur->m_1c) {
            cur->m_1c = next->m_1c;
            cur->m_c = next->m_c;
        }
        cur->m_8 = next->m_8;
        cur->m_18 = next->m_18;
        cur->m_24 = cur->m_1c - MIN_(cur->m_14, cur->m_18);
        for (s32 j = 0; j < self->m_0 - i - 2; j++) {
            self->m_8[i + j + 1] = self->m_8[i + j + 2];
        }
        self->m_0--;
    }
    for (s32 i = 1; i < self->m_0; i++) {
        Unk_DllKawaigari_Record_000127E0 *cur = &self->m_8[i];
        Unk_DllKawaigari_Record_000127E0 *prev = &self->m_8[i - 1];
        Unk_DllKawaigari_Record_000127E0 * prev_in = prev;
        if (cur->m_24 / (cur->m_1c - cur->m_14) < 5) {
        } else {
            if (prev_in->m_1c < cur->m_1c) {
                prev_in->m_1c = cur->m_1c;
                prev_in->m_c = cur->m_c;
            }
            prev_in->m_8 = cur->m_8;
            prev_in->m_18 = cur->m_18;
            prev_in->m_24 = prev_in->m_1c - MIN_(prev_in->m_14, prev_in->m_18);
            for (s32 j = 0; j < self->m_0 - i - 1; j++) {
                self->m_8[i + j] = self->m_8[i + j + 1];
            }
            self->m_0--;
        }
    }
    for (s32 i = 0; i < self->m_4 - 1; i++) {
        Unk_DllKawaigari_Record_000127E0 *cur = &self->m_3c8[i];
        Unk_DllKawaigari_Record_000127E0 *next = &self->m_3c8[i + 1];
        if (cur->m_24 / (cur->m_18 - cur->m_1c) < 5) {
            continue;
        } else if (next->m_1c < cur->m_1c) {
            cur->m_1c = next->m_1c;
            cur->m_c = next->m_c;
        }
        cur->m_8 = next->m_8;
        cur->m_18 = next->m_18;
        cur->m_24 = MAX_(cur->m_14, cur->m_18) - cur->m_1c;
        for (s32 j = 0; j < self->m_4 - i - 2; j++) {
            self->m_3c8[i + j + 1] = self->m_3c8[i + j + 2];
        }
        self->m_4--;
    }
    for (s32 i = 1; i < self->m_4; i++) {
        Unk_DllKawaigari_Record_000127E0 *prev = &self->m_3c8[i - 1];
        Unk_DllKawaigari_Record_000127E0 *cur = &self->m_3c8[i];
        if (cur->m_24 / (cur->m_14 - cur->m_1c) < 5) {
            continue;
        }
        if (cur->m_1c < prev->m_1c) {
            prev->m_1c = cur->m_1c;
            prev->m_c = cur->m_c;
        }
        prev->m_8 = cur->m_8;
        prev->m_18 = cur->m_18;
        prev->m_24 = MAX_(prev->m_14, prev->m_18) - prev->m_1c;
        for (s32 j = 0; j < self->m_4 - i - 1; j++) {
            self->m_3c8[i + j] = self->m_3c8[i + j + 1];
        }
        self->m_4--;
    }
    sub_DllKawaigari_00020AFC(self, param_1);
    return 0;
}
