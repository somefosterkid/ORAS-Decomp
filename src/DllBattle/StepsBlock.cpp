//~ DllBattle:0x00073D28 sub_DllBattle_00073D28
#include "DllBattle/Unk_DllBattle_Steps_000DBF18.h"
static __forceinline void Piece1(Unk_DllBattle_Steps_Block *block, u8 k) { block -> m_c [ k ] = 0 ; }
extern "C" void sub_DllBattle_00073D28(Unk_DllBattle_Steps_Block *block) {
    for (u32 i = 0; i < 11; i++) {
        u8 k = i;
        Piece1(block, k);
        block->m_38[k] = 0;
        block->m_64[k] = 0;
        block->m_248[k] = 0;
        block->m_274[k] = 0;
        for (u32 j = 0; j < 10; j++) {
            block->m_90[k][j] = 0x1F;
        }
    }
    block->m_1 = 0;
    block->m_4 = 0xFF;
    block->m_9 = 0;
    block->m_8 = 0;
}
