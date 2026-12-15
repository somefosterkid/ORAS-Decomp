#include "Unk_LazyBlock.h"

void* sub_001781B8(u32 size);

// makes the 0x204-byte block once, then returns it
//! 0x004123E4 sub_004123E4
void* sub_004123E4() {
    if (!data_0062C234.m_made) {
        data_0062C234.m_block = sub_001781B8(0x204);
        data_0062C234.m_made = 1;
    }
    return data_0062C234.m_block;
}
