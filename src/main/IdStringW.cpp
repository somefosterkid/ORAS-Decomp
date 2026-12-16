#include "types.h"

int Unk_ParseId4NumberW(const u16 *s);    // 0x004144C8

static inline bool IsIdCharW(u16 c)
{
    return (u32)(c - '0') <= 9 || (u32)(c - 'A') <= 25 || (u32)(c - 'a') <= 25 || c == '_';
}

//! 0x004158D8 Unk_ParseId4W
bool Unk_ParseId4W(const u16 *s, int *out)
{
    if (!IsIdCharW(s[0]) || !IsIdCharW(s[1]) || !IsIdCharW(s[2]) || !IsIdCharW(s[3])) return false;
    int n = Unk_ParseId4NumberW(s);
    if ((u32)(n - 1) >= 9999) return false;
    if (out) *out = n;
    return true;
}
