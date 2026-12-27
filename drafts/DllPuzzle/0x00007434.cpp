//! DllPuzzle:0x00007434 sub_DllPuzzle_00007434
#include "types.h"
#include "DllPuzzle/Unk_DllPuzzle_00007434.h"
extern "C" Unk_DllPuzzle_00007434_Record data_DllPuzzle_0000E0F4[];

extern "C" s32 sub_DllPuzzle_000003B0(Unk_DllPuzzle_00007434_View *a0, s32 a1);
extern "C" s32 sub_DllPuzzle_000003D0(Unk_DllPuzzle_00007434_Slots *a0, Unk_DllPuzzle_00007434_View *a1, s32 a2);
extern "C" s32 sub_DllPuzzle_000003B8(Unk_DllPuzzle_00007434_Slots *a0, Unk_DllPuzzle_00007434_View *a1, s32 a2);
extern "C" s32 sub_DllPuzzle_00000388(Unk_DllPuzzle_00007434_Slots *a0, Unk_DllPuzzle_00007434_View *a1, s32 a2);
extern "C" s32 sub_DllPuzzle_00000390(Unk_DllPuzzle_00007434_Slots *a0, Unk_DllPuzzle_00007434_View *a1, s32 a2, s32 a3, s32 a4);
extern "C" s32 sub_DllPuzzle_000003C0(Unk_DllPuzzle_00007434_Slots *a0, Unk_DllPuzzle_00007434_View *a1, s32 a2, s32 a3, s32 a4);
extern "C" void sub_DllPuzzle_00000380(Unk_DllPuzzle_00007434_Slots *a0, Unk_DllPuzzle_00007434_View *a1, s32 a2);

static __forceinline void Start(Unk_DllPuzzle_00007434 *self, s32 id) {
    s32 k = 0;
    s32 k_2 = 1;
    sub_DllPuzzle_000003C0(&self->m_4, self->m_14, id, k, k_2);
    sub_DllPuzzle_00000380(&self->m_4, self->m_14, 0x15A);
}

static __forceinline void Show(Unk_DllPuzzle_00007434 *self, s32 msg, s32 value, s32 label) {
    sub_DllPuzzle_00000390(&self->m_4, self->m_14, msg, value, label);
}

static __forceinline void Finish(Unk_DllPuzzle_00007434 *self) {
    self->m_20 = -1;
    self->m_18 = 0xB;
}

extern "C" void sub_DllPuzzle_00007434(Unk_DllPuzzle_00007434 *self) {
    s32 value;
    switch (self->m_25) {
    case -1:
        if (sub_DllPuzzle_000003B0(self->m_14, 0xF)) {
            s32 h0 = self->m_c->m_20;
            if (sub_DllPuzzle_000003D0(&self->m_4, self->m_14, 0xF)) {
                s32 h2 = 0x15A;
                sub_DllPuzzle_000003B8(&self->m_4, self->m_14, 0xF);
                sub_DllPuzzle_00000388(&self->m_4, self->m_14, h2);
                {
                    const s32 *counts = data_DllPuzzle_0000E0F4[self->m_c->m_2c->m_0].m_38[self->m_26];
                    const s32 * counts_in_2 = counts;
                    s32 total = counts[0];
                    s32 i = 1;
                    do {
                        const s32 * counts_in = counts_in_2;
                        total += counts_in[i];
                        i++;
                    } while (i < 25);
                    const s32 * counts_in_3 = counts;
                    s32 total_in = total;
                    value = h0;
                    s32 h3 = value;
                    if (total_in + counts_in_3[25] >= 2) {
                        Show(self, h2, value, 0x7F);
                    } else {
                        Show(self, h2, h3, 0x7E);
                    }
                }
                self->m_20 = 0;
                self->m_25++;
            }
        } else {
            Start(self, 0xF);
        }
        break;
    case 0:
        if (++self->m_20 == 60) {
            self->m_25 = 1;
        }
        break;
    case 1:
        if (sub_DllPuzzle_000003B0(self->m_14, 0x10)) {
            if (sub_DllPuzzle_000003D0(&self->m_4, self->m_14, 0x10)) {
                sub_DllPuzzle_000003B8(&self->m_4, self->m_14, 0x10);
                Unk_DllPuzzle_00007434_Info *info = self->m_c->m_2c;
                if (info->m_68) {
                    self->m_25++;
                } else if (!(info->m_67 && info->m_0 != 3)) {
                    self->m_25 = 8;
                    Finish(self);
                } else {
                    self->m_25 = 5;
                }
            }
        } else {
            Start(self, 0x10);
        }
        break;
    case 2:
        if (sub_DllPuzzle_000003B0(self->m_14, 0xF)) {
            if (sub_DllPuzzle_000003D0(&self->m_4, self->m_14, 0xF)) {
                sub_DllPuzzle_000003B8(&self->m_4, self->m_14, 0xF);
                sub_DllPuzzle_00000388(&self->m_4, self->m_14, 0x15A);
                Show(self, 0x15A, self->m_c->m_20, 0x81);
                self->m_20 = 0;
                self->m_25++;
            }
        } else {
            Start(self, 0xF);
        }
        break;
    case 3:
        if (++self->m_20 == 60) {
            self->m_25 = 4;
        }
        break;
    case 4:
        if (sub_DllPuzzle_000003B0(self->m_14, 0x10)) {
            if (sub_DllPuzzle_000003D0(&self->m_4, self->m_14, 0x10)) {
                sub_DllPuzzle_000003B8(&self->m_4, self->m_14, 0x10);
                Unk_DllPuzzle_00007434_Info *info = self->m_c->m_2c;
                if (info->m_67 && info->m_0 != 3) {
                    self->m_25++;
                } else {
                    self->m_25 = 8;
                    Finish(self);
                }
            }
        } else {
            Start(self, 0x10);
        }
        break;
    case 5:
        if (sub_DllPuzzle_000003B0(self->m_14, 0xF)) {
            if (sub_DllPuzzle_000003D0(&self->m_4, self->m_14, 0xF)) {
                sub_DllPuzzle_000003B8(&self->m_4, self->m_14, 0xF);
                sub_DllPuzzle_00000388(&self->m_4, self->m_14, 0x15A);
                Unk_DllPuzzle_00007434_Owner * h1 = self->m_c;
                Show(self, 0x15A, h1->m_20, 0x80);
                self->m_20 = 0;
                self->m_25++;
            }
        } else {
            Start(self, 0xF);
        }
        break;
    case 6:
        if (++self->m_20 == 60) {
            self->m_25 = 7;
        }
        break;
    case 7:
        if (sub_DllPuzzle_000003B0(self->m_14, 0x10)) {
            if (sub_DllPuzzle_000003D0(&self->m_4, self->m_14, 0x10)) {
                sub_DllPuzzle_000003B8(&self->m_4, self->m_14, 0x10);
                {
                    self->m_20 = -1;
                    self->m_18 = 0xB;
                }
                self->m_25++;
            }
        } else {
            Start(self, 0x10);
        }
        break;
    }
}
