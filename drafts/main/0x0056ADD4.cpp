//@flags: fpreg
//! 0x0056ADD4 _ZN4pead10StringUtil14tryParseNumberIyEEbPT_RKNS_14SafeStringBaseIcEEi
#include "pead/peadStringUtil.h"

template bool pead::StringUtil::tryParseNumber(s64*, const pead::SafeString&, s32);
template bool pead::StringUtil::tryParseNumber(u64*, const pead::SafeString&, s32);
