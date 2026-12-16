#include "types.h"
#include "DllBattle/sub_DllBattle_000004A8.h"
#include "DllBattle/sub_DllBattle_00000830.h"
#include "DllBattle/sub_DllBattle_0004EF40.h"
#include "DllBattle/sub_DllBattle_0004F328.h"
#include "DllBattle/sub_DllBattle_000504E4.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_00071668.h"

extern "C" s32 sub_DllBattle_0004F808(void *a0, u32 a1);

static void TryStartSame(void* owner, u32 cc) { if (sub_DllBattle_0004F808(owner, cc) != 0) {
            sub_DllBattle_0006B618(0x23, 0x1f);
        } }
//! DllBattle:0x000C2E30 sub_DllBattle_000C2E30
extern "C" void sub_DllBattle_000C2E30(u32 a, void *owner, u32 c) {
    u32 k = sub_DllBattle_00071668(2) & 0xff;
    u32 cc = c;
    if (k == (s32)cc) {
        TryStartSame(owner, cc);
    } else if (!sub_DllBattle_000504E4(cc, k)) {
        void *o2 = owner;
        if (!sub_DllBattle_0004EF40(o2, c)) {
            u8 m = sub_DllBattle_00071668(2);
            if (!sub_DllBattle_000504E4(m, c)) {
                u16 id = sub_DllBattle_00071668(0x12);
                if (sub_DllBattle_00000830(id) == 0xb && sub_DllBattle_000004A8(id, 4) != 0 && sub_DllBattle_0006B618(0x23, 0x19) != 0) {
                    u8 mm = m;
                    sub_DllBattle_0004F328(o2, cc, mm);
                }
            }
        }
    }
}
