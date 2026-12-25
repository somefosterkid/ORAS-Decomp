#ifndef INCLUDE_ARMCC_REV_H
#define INCLUDE_ARMCC_REV_H

// armcc has __rev (byte reverse) built in; the host build uses the compiler's builtin with the same meaning.
#if !defined(__ARMCC_VERSION) && !defined(__CC_ARM)
inline unsigned int __rev(unsigned int v) { return __builtin_bswap32(v); }
#endif

#endif
