//@flags: fpreg
//! 0x0046EAD8 sub_main_0046EAD8
#include "types.h"
#include "Unk_ActorState.h"

extern "C" void *sub_main_003B63DC(Unk_ActorHandle *list, u32 id);
extern "C" s32 sub_main_00153310(void *poke);
extern "C" s32 sub_main_001532D8(void *poke);
extern "C" s32 sub_main_004D3024(void *poke, s32 kind);
extern "C" s32 sub_main_004D1AF8(void *poke);
extern "C" s32 sub_main_004D2D40(void *poke);
extern "C" void sub_main_003B2F34(void *poke, u32 value);
extern "C" void sub_main_003B5200(void *poke, u32 value);
extern "C" u32 sub_main_004D1CF4(void *poke);
extern "C" void sub_main_003B30B0(void *poke, u32 value);
extern "C" void sub_main_003B4458(void *poke, u32 kind);

extern "C" void sub_main_0046EAD8(Unk_ActorHandle *list, u32 amount)
{
    u32 amount_c = amount;
    amount_c = amount_c > 0xff ? 0xff : amount_c;
    s32 count = list->GetMemberCount();
    for (s32 i = 0; i < count; i++) {
        void *poke = sub_main_003B63DC(list, i);
        s32 species = sub_main_00153310(poke);
        s32 form = sub_main_001532D8(poke);
        if (sub_main_004D3024(poke, 2) != 0) {
            continue;
        }
        switch (species) {
        case 0x2a4:
            if (form == 0) {
                continue;
            }
            break;
        case 0x2d0:
            if (form == 0) {
                continue;
            }
            break;
        default:
            continue;
        }
        s32 value = sub_main_004D1AF8(poke);
        s32 limit = sub_main_004D2D40(poke);
        value += amount_c;
        if (value > 0xff) {
            value = 0xff;
        }
        sub_main_003B2F34(poke, (u8)value);
        if (value > limit) {
            sub_main_003B5200(poke, (u8)value);
        }
        u32 rest = sub_main_004D1CF4(poke);
        rest = rest > amount_c ? rest - amount_c : 0;
        sub_main_003B30B0(poke, (u8)rest);
        if (rest == 0) {
            if (species != 0x2d0) {
                if (sub_main_00153310(poke) == 0x2D0) {
                    void * poke_in = poke;
                    sub_main_003B4458(poke_in, 0);
                    sub_main_003B2F34(poke_in, 0);
                    sub_main_003B30B0(poke_in, 0);
                }
            } else {
                if (sub_main_00153310(poke) == 0x2A4) {
                    sub_main_003B4458(poke, 0);
                    sub_main_003B2F34(poke, 0);
                    sub_main_003B30B0(poke, 0);
                }
            }
        }
    }
}
