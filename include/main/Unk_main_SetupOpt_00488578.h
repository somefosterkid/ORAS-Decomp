#ifndef MAIN_UNK_MAIN_SETUPOPT_00488578_H
#define MAIN_UNK_MAIN_SETUPOPT_00488578_H
#include "types.h"
#include "Unk_main_vtable_005E1318.h"
#include "Unk_Rec8_00396570.h"
// g6t961: the optional 16-byte setup block of Unk_main_vtable_005E1318 slot 65 (code.bin 0x00488374 rev2); the
// defaults {0, 1, 4, 0} and the copy from the caller's block are the game's, the names are guesses.
struct Unk_main_SetupOpt_00488578 {
    Unk_main_SetupOpt_00488578() : m_res0(0), m_mode4(1), m_count8(4), m_flagC(0) {}
    u32 m_res0;
    u32 m_mode4;
    u32 m_count8;
    u32 m_flagC;
};
// the float argument travels on the stack (soft-float linkage), as the game passes it
extern "C" void sub_main_00396570(Unk_Rec8_00396570 *rec);
//softfp-evidence: 0x00488374 (rev2) stores the float at [sp] (vstr s16, [sp]) before bl 0x39a084
extern "C" __softfp void sub_main_0039A310(Unk_main_vtable_005E1318 *self, u8 *heap, u32 a, u32 b, f32 scale,
                                           Unk_Rec8_00396570 *rec);
extern "C" void sub_main_00480A7C(Unk_main_vtable_005E1318 *self, u8 *heap, u32 a, Unk_main_SetupOpt_00488578 *opt);
extern "C" void sub_main_003979EC(Unk_main_vtable_005E1318 *self, u8 *heap, u32 res);
extern "C" void sub_main_00488648(Unk_main_vtable_005E1318 *self, u8 *heap);
#endif
