//@flags: fpreg
//! DllPuzzle:0x000056C4 sub_DllPuzzle_000056C4
#include "types.h"
#include "DllPuzzle/Unk_DllPuzzle_vtable_0000F530.h"
#include "DllPuzzle/PuzzleMenu.h"
#include "DllPuzzle/sub_DllPuzzle_00001468.h"
#include "DllPuzzle/sub_DllPuzzle_00006F80.h"

// runs the step of one part that its kind selects
static inline void CallByKind(PuzzlePartShow *part) {
    switch (part->m_8) {
    case 0:
        part->vf3();
        break;
    case 1:
        part->vf4();
        break;
    case 2:
        part->vf5();
        break;
    case 3:
        part->vf6();
        break;
    }
}

extern "C" void sub_DllPuzzle_000056C4(PuzzlePartD4 *self, s32 a1) {
    switch (self->m_18) {
    case 0:
        if (self->m_4->m_2c->m_60 == 1) {
            self->m_18 = 1U;
        }
        break;
    case 1:
        sub_DllPuzzle_00001468(self, a1);
        break;
    case 2:
        {
            PuzzlePartD4 *part = self;  // needed for the match
            if (part->m_4->m_2c->m_65 == 1) {
                sub_DllPuzzle_00006F80(part);
                part->m_1c = 0;
                part->m_18 = 3U;
            }
            break;
        }
    default:
        break;
    case 3:
        {
            PuzzlePartD4 *part = self;  // needed for the match
            u8 i;
            CallByKind(part->m_c);
            i = 0;
            do {
                CallByKind(part->m_10[i]);
                i += 1;
            } while (i < 2U);
            part->m_18 = 0U;
            break;
        }
    }
}
