#pragma once
#include "types.h"

// The ARM math library functions linked into code.bin (fdlibm-derived: atan2, atan2f, rem_pio2).

// the two words of a double / the word of a float (fdlibm's __HI, __LO)
union Unk_DoubleWords {
    double value;
    struct {
        u32 lo;
        s32 hi;
    } word;
};

// the words of a double variable in place (a variable read this way lives on the stack, as in the library)
static inline s32 &DoubleHigh(double &v) { return reinterpret_cast<Unk_DoubleWords &>(v).word.hi; }
static inline u32 &DoubleLow(double &v) { return reinterpret_cast<Unk_DoubleWords &>(v).word.lo; }
static inline s32 DoubleHigh(const double &v) { return reinterpret_cast<const Unk_DoubleWords &>(v).word.hi; }
static inline u32 DoubleLow(const double &v) { return reinterpret_cast<const Unk_DoubleWords &>(v).word.lo; }
union Unk_FloatWord {
    f32 value;
    u32 bits;
};

// softfp-evidence: 0x004F3978 (x in r0:r1, result read from r0:r1)
extern "C" __softfp double sub_main_00509F50(double x); // fabs
// softfp-evidence: 0x004F3978 (x in r0:r1, result read from r0:r1)
extern "C" __softfp double sub_main_00507014(double x); // atan
// softfp-evidence: 0x004F3BB0 (vmov r0,s16 before the bl)
extern "C" __softfp s32 sub_main_0018848C(f32 x); // classify (4: subnormal)
extern "C" void sub_main_001884B8(void);          // raise underflow

extern const double data_005BFD8C;       // atan2: zero
extern const double data_005BFD94[3][2]; // rem_pio2: pio2_n, pio2_nt
extern const u32 data_005BFDC4[];     // rem_pio2: the bits of 2/pi
