#include "types.h"

u32 f_DllBattle_00071668(u8 key);
struct BtlCmdRec {
    u8 m_00[4];
    u8 m_04;
    u8 m_05;
    u8 m_06;
    u8 m_07;
    u8 m_08[3];
    u8 m_0b;
};
extern "C" void f_DllBattle_000511D8(void* p, u32 a);
extern "C" void f_DllBattle_00051210(void* p, u32 a, u32 b);
extern "C" void* f_DllBattle_00058C4C(void* ctx, u32 c);
extern "C" u32 f_DllBattle_0005CCC4();
extern "C" void f_DllBattle_0006D88C(void* ctx, ...);
extern "C" BtlCmdRec* f_DllBattle_0006FCC0(void* ctx, u32 kind, u32 c);
extern "C" u8 f_DllBattle_00079690(void* ctx, u32 c);

//! DllBattle:0x000BB610 f_DllBattle_000BB610
void f_DllBattle_000BB610(u32 unused, void* ctx, u8 c) {
    if (f_DllBattle_00071668(2) == c) {
        BtlCmdRec* r = f_DllBattle_0006FCC0(ctx, 0x15, c);
        r->m_05 = c;
        r->m_04 = 5;
        f_DllBattle_0006D88C(ctx, r);
        f_DllBattle_00058C4C(ctx, c);
        if (f_DllBattle_0005CCC4() == 0) {
            BtlCmdRec* q = f_DllBattle_0006FCC0(ctx, 0x38, c);
            *(u16*)&q->m_04 = 0x2ad;
            q->m_06 = f_DllBattle_00079690(ctx, c);
            q->m_07 = 10;
            q->m_0b = 1;
            f_DllBattle_0006D88C(ctx, q);
        }
        BtlCmdRec* s = f_DllBattle_0006FCC0(ctx, 3, c);
        f_DllBattle_00051210(&s->m_04, 2, 0x268);
        f_DllBattle_000511D8(&s->m_04, c);
        f_DllBattle_0006D88C(ctx, s);
    }
}
