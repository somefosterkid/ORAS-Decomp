#include "types.h"

int Unk_ParseId4Number(const char *s);   // 0x00414414

static inline bool IsIdChar(char c)
{
    return (u32)(c - '0') <= 9 || (u32)(c - 'A') <= 25 || (u32)(c - 'a') <= 25 || c == '_';
}

//! 0x004157B8 Unk_ParseId4
bool Unk_ParseId4(const char *s, int *out)
{
    if (!IsIdChar(s[0]) || !IsIdChar(s[1]) || !IsIdChar(s[2]) || !IsIdChar(s[3])) return false;
    int n = Unk_ParseId4Number(s);
    if ((u32)(n - 1) >= 9999) return false;
    if (out) *out = n;
    return true;
}

// ---- UTF-16 variants ----
int Unk_WStrLen(const u16 *s);            // 0x001003E8
int Unk_ParseId4NumberW(const u16 *s);    // 0x004144C8
bool Unk_ParseId4W(const u16 *s, int *out);

//! 0x00415894 Unk_ParseId8W
bool Unk_ParseId8W(const u16 *s, int *out)
{
    int len = Unk_WStrLen(s);
    if (len >= 8 && (len < 9 || s[8] == '.')) return Unk_ParseId4W(s, out);
    return false;
}
