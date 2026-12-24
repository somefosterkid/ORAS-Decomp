#ifndef NW_UT_COLOR_H
#define NW_UT_COLOR_H
#include "types.h"

namespace nw {
namespace ut {

// An 8-bit RGBA colour, copied as one word.
struct Color8 {
    union {
        struct {
            u8 r;
            u8 g;
            u8 b;
            u8 a;
        };
        u32 m_word;
    };
};

}  // namespace ut
}  // namespace nw
#endif
