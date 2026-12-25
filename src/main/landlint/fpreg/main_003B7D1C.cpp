//@flags: fpreg
//! 0x003B7D1C sub_main_003B7D1C
#include "types.h"
#include "pead/peadStringUtil.h"

extern "C" bool sub_main_003B7D1C(s32 *radix, pead::SafeString::iterator *it, const pead::SafeString &str) {
    char c = **it;
    if (c < '0' || c > '9') {
        return false;
    }
    if (c == '0') {
        switch (str.at(it->getIndex() + 1)) {
        case 'x':
            *radix = 16;
            *it += 2;
            break;
        case 'b':
            *radix = 2;
            *it += 2;
            break;
        default:
            *radix = 8;
            break;
        }
    } else {
        *radix = 10;
    }
    return true;
}
