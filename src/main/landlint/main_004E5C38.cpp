//! 0x004E5C38 sub_main_004E5C38
#include "types.h"
extern "C" s64 sub_main_004E5C38(const s64 *seconds) {
    if (((s64) (*seconds)) >= 0) {
        return ((s64) (*seconds)) / 86400;
    }
    return (((s64) (*seconds)) - 86399) / 86400;
}
