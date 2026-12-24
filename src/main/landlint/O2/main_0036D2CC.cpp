//@flags: O2
//! 0x0036D2CC sub_main_0036D2CC
#include "types.h"
#include "main/Unk_main_FileReader_0036C190.h"
extern "C" void sub_main_001F7AD4(void);
extern "C" s32 sub_main_001F5F0C(const u16 *path);
extern "C" void sub_main_0036D2CC(Unk_main_FileOwner_0036DAA8 *self, const u16 *path) {
    int k = 0x68;
    Unk_main_FileOwner_0036DAA8 *p;
    sub_main_001F7AD4();
    p = self;
    p->m_468 = sub_main_001F5F0C(path);
    sub_main_0036BD98((s32 *)&p->m_0[0x400 + k]);
}
