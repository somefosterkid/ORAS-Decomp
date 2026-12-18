#ifndef PAWN_AMX_LIBM_H
#define PAWN_AMX_LIBM_H

// The C library entry points the Pawn float natives call in the game (single precision where the
// natives use REAL = float). The game's libm has no names in the tree yet: each is declared under its
// address-derived name and aliased to the standard name's role. A host build replaces this header by <math.h>.

extern "C" {
float sub_main_004F42B0(float);   // floorf
float sub_main_004F3E68(float);   // ceilf
double sub_main_004F4160(double); // floor
float sub_main_004F46A8(float);   // sinf
float sub_main_004F3FE0(float);   // cosf
float sub_main_004F4870(float);   // tanf
float sub_main_001911E8(float, float); // powf
float sub_main_004F434C(float);   // log10f
float sub_main_0016C250(float);   // logf
}

#define amx_floorf sub_main_004F42B0
#define amx_ceilf sub_main_004F3E68
#define amx_floor sub_main_004F4160
#define amx_sinf sub_main_004F46A8
#define amx_cosf sub_main_004F3FE0
#define amx_tanf sub_main_004F4870
#define amx_powf sub_main_001911E8
#define amx_log10f sub_main_004F434C
#define amx_logf sub_main_0016C250

#endif
