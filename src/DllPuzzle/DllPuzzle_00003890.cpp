//@flags: O2
//! DllPuzzle:0x00003890 sub_DllPuzzle_00003890
#include "types.h"
#include "DllPuzzle/PuzzlePartBoard.h"
#include "DllPuzzle/sub_DllPuzzle_000002D8.h"
#include "DllPuzzle/sub_DllPuzzle_000004B0.h"

extern const u8 data_DllPuzzle_0000D000[];
extern const PuzzleBoardNodeTable data_DllPuzzle_0000D568;

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

extern "C" void sub_DllPuzzle_00003890(PuzzlePartBoard *self) {
    Unk_DllPuzzle_Kind *kind = self->m_34->m_2c;
    u8 index = kind->m_0;
    if (index == 3) {
        index = kind->m_1;
    }
    if (index >= 3U) {
        sub_DllPuzzle_000002D8(0, 0, 0);
    }
    u8 i = 0;
    u8 count = data_DllPuzzle_0000D000[index];
    if (IsIndexValid(0, count)) {
        const u32 (*all)[48][4] = data_DllPuzzle_0000D568.m_240;
        do {
            self->m_78[i].m_0 = 0;
            self->m_78[i].m_8 = data_DllPuzzle_0000D568.m_0[index][i];
            self->m_78[i].m_c = 1;
            self->m_78[i].m_10 = sub_DllPuzzle_000004B0(self->m_44[0].m_0, self->m_78[i].m_4);
            s32 handle = self->m_44[0].m_0->vf31(self->m_78[i].m_8);
            self->m_78[i].m_14 = handle;
            self->m_78[i].m_18 = handle;
            s32 b = self->m_78[i].m_48;
            const u32 *values = all[index][i];
            self->m_78[i].m_4c = self->m_78[i].m_28;
            self->m_78[i].m_50 = b;
            self->m_78[i].m_64[0] = values[0];
            self->m_78[i].m_64[1] = values[1];
            self->m_78[i].m_64[2] = values[2];
            self->m_78[i].m_64[3] = values[3];
            self->m_44[0].m_0->vf34(handle, &self->m_78[i].m_1c);
            i += 1;
        } while (i < (u32) count);
    }
}
