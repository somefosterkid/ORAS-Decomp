//! 0x0040F624 _ZN24Unk_main_vtable_005DF718C1Ev
#include "types.h"
#include "Unk_main_vtable_005DF718.h"
#include "main/sub_main_0040B000.h"
#include "main/sub_main_0040B314.h"
#include "main/sub_main_004E5614.h"
#include "main/sub_main_0040B448.h"
#include "main/sub_main_004123E4.h"

Unk_main_vtable_005DF718::Unk_main_vtable_005DF718() : m_4(0), m_8(0) {
    Unk_PoolAlloc **pool = sub_main_0040B000();
    const s32 &k = 0x40;  // needed for the match
    m_0c = static_cast<Unk_main_struct_0040B3F8_C *>((*pool)->Alloc(k, 4));
    m_10 = 0;
    sub_main_0040B314(m_0c);
    Unk_main_struct_0040B3F8_C *info = m_0c;  // needed for the match
    u32 bits = sub_main_004E5614(info);
    info->m_4 = 4;
    sub_main_0040B448(info, bits & 0x7f);
    m_0c->m_14 = m_0c->m_14 & 0xffef;
    void *block = sub_main_004123E4();
    Unk_main_struct_0040B3F8_C *tail = m_0c;  // needed for the match
    void *block2 = block;  // needed for the match
    tail->m_18 = block2;
    tail->m_16 = tail->m_16 | 1;
}
