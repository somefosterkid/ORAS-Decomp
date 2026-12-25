//! 0x002B38A4 sub_main_002B38A4
#include "types.h"
#include "main/RegexNfa.h"
#include "main/Unk_WStrLen.h"

extern "C" void sub_main_002B38A4(RegexLexer &lexer, RegexPool *pool, const u16 *text) {
    sub_main_002B38D4(lexer, pool, text, Unk_WStrLen(text));
}
