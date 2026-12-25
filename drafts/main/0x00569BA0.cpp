//@flags: fpreg
//! 0x00569BA0 _ZN4pead10StringUtil14tryParseNumberIaEEbPT_RKNS_14SafeStringBaseIcEEi
#include "pead/peadStringUtil.h"

template bool pead::StringUtil::tryParseNumber(s8*, const pead::SafeString&, s32);
template bool pead::StringUtil::tryParseNumber(u8*, const pead::SafeString&, s32);
template bool pead::StringUtil::tryParseNumber(s32*, const pead::SafeString&, s32);
template bool pead::StringUtil::tryParseNumber(u32*, const pead::SafeString&, s32);
template bool pead::StringUtil::tryParseNumber(s16*, const pead::SafeString&, s32);
template bool pead::StringUtil::tryParseNumber(u16*, const pead::SafeString&, s32);
template bool pead::StringUtil::tryParseNumber(s64*, const pead::SafeString&, s32);
template bool pead::StringUtil::tryParseNumber(u64*, const pead::SafeString&, s32);
